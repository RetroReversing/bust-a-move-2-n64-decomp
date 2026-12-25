#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
	int		status;
	void	*queue;
	int		channel;
	u8		id[32];
	u8		label[32];
	int		version;
	int		dir_size;
	int		inode_table;
	int		minode_table;
	int		dir_table;
	int		inode_start_page;
	u8		banks;
	u8		activebank;
} OSPfs;

typedef union {
      struct
    {
          u8 bank;
          u8 page;
    } inode_t;
      u16 ipage;
} __OSInodeUnit;

typedef struct
{
      __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct
{
      __OSInode inode;
      u8 bank;
      u8 map[(8  * 32 ) ];
} __OSInodeCache;

s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Counts how many inode entries across the pack's banks point at inodePage, loading each
   candidate bank's inode table into the cache as needed. Stops early and returns 2 once
   two copies are found. */
s32 pfsCountInodePageCopies(OSPfs* pfs, __OSInodeUnit inodePage, __OSInodeCache* cache) {
    int inode_index;
    int map_index;
    int hits;
    u8 bank;
    int first_entry;
    s32 status;

    hits = 0;
    status = 0;
    map_index = (inodePage.inode_t.page / (128 / 32)) + (inodePage.inode_t.bank % 8) * 32;

    for (bank = 0; bank < pfs->banks; bank++) {
        first_entry = bank > 0 ? 1 : pfs->inode_start_page;

        if (bank == inodePage.inode_t.bank || cache->map[map_index] & (1 << (bank % 8))) {
            if (bank != cache->bank) {
                status = __osPfsRWInode(pfs, &cache->inode, 0, bank);

                if (status != 0 && status != 3) {
                    return status;
                }

                cache->bank = bank;
            }

            for (inode_index = first_entry; hits < 2 && (inode_index < ((s32) (sizeof(cache->inode.inode_page) / sizeof(cache->inode.inode_page[0])))); inode_index++) {
                if (cache->inode.inode_page[inode_index].ipage == inodePage.ipage) {
                    hits++;
                }
            }

            if (hits >= 2) {
                return 2;
            }
        }
    }
    return hits;
}
