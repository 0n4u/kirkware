/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046190
 * RVA: 0x446190
 * Ghidra symbol: FUN_1e5dd046190
 * Signature: undefined FUN_1e5dd046190(void)
 */

void FUN_1e5dd046190(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                    int param_6,int param_7,int param_8)

{
  bool bVar1;
  char *pcVar2;
  
  bVar1 = false;
  if (param_2 == 0) {
    pcVar2 = "Image width is zero in IHDR";
LAB_1e5dd0461d5:
    FUN_1e5dd045270(param_1,pcVar2);
    bVar1 = true;
  }
  else if (0x7fffffff < param_2) {
    pcVar2 = "Invalid image width in IHDR";
    goto LAB_1e5dd0461d5;
  }
  if (*(uint *)(param_1 + 0x444) < param_2) {
    FUN_1e5dd045270(param_1,"Image width exceeds user limit in IHDR");
    bVar1 = true;
  }
  if (param_3 == 0) {
    pcVar2 = "Image height is zero in IHDR";
LAB_1e5dd046218:
    FUN_1e5dd045270(param_1,pcVar2);
    bVar1 = true;
  }
  else if (0x7fffffff < param_3) {
    pcVar2 = "Invalid image height in IHDR";
    goto LAB_1e5dd046218;
  }
  if (*(uint *)(param_1 + 0x448) < param_3) {
    FUN_1e5dd045270(param_1,"Image height exceeds user limit in IHDR");
    bVar1 = true;
  }
  if ((0x10 < param_4) || ((0x10116U >> (param_4 & 0x1f) & 1) == 0)) {
    FUN_1e5dd045270(param_1,"Invalid bit depth in IHDR");
    bVar1 = true;
  }
  if ((6 < param_5) || ((0x5dU >> (param_5 & 0x1f) & 1) == 0)) {
    FUN_1e5dd045270(param_1,"Invalid color type in IHDR");
    bVar1 = true;
  }
  if (param_5 == 3) {
    if (8 < (int)param_4) {
LAB_1e5dd0462ab:
      FUN_1e5dd045270(param_1,"Invalid color type/bit depth combination in IHDR");
      bVar1 = true;
    }
  }
  else if ((((param_5 - 2 & 0xfffffff9) == 0) && (param_5 != 8)) && ((int)param_4 < 8))
  goto LAB_1e5dd0462ab;
  if (1 < param_6) {
    FUN_1e5dd045270(param_1,"Unknown interlace method in IHDR");
    bVar1 = true;
  }
  if (param_7 != 0) {
    FUN_1e5dd045270(param_1,"Unknown compression method in IHDR");
    bVar1 = true;
  }
  if (((*(uint *)(param_1 + 0x164) & 0x1000) != 0) && (*(int *)(param_1 + 0x400) != 0)) {
    FUN_1e5dd045270(param_1,"MNG features are not allowed in a PNG datastream");
  }
  if (param_8 != 0) {
    if ((((*(byte *)(param_1 + 0x400) & 4) == 0) || (param_8 != 0x40)) ||
       (((*(uint *)(param_1 + 0x164) & 0x1000) != 0 || ((param_5 - 2 & 0xfffffffb) != 0)))) {
      FUN_1e5dd045270(param_1,"Unknown filter method in IHDR");
      bVar1 = true;
    }
    if ((*(uint *)(param_1 + 0x164) & 0x1000) != 0) {
      FUN_1e5dd045270(param_1,"Invalid filter method in IHDR");
      goto LAB_1e5dd046396;
    }
  }
  if (!bVar1) {
    return;
  }
LAB_1e5dd046396:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,"Invalid IHDR data");
}

