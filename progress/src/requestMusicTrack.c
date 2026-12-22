extern s8 sMusicState, D_800B01E4, D_800F13E8; extern u8 D_800B01E3;
void requestMusicTrack(u8 *p, s8 arg1) {  if (p == 0) { D_800B01E4 = 2; } else { sMusicState = 3; D_800B01E4 = 1; D_800B01E3 = p[3]; D_800F13E8 = arg1; } }
