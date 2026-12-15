/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044170
 * RVA: 0x444170
 * Ghidra symbol: FUN_1e5dd044170
 * Signature: undefined FUN_1e5dd044170(void)
 */

void FUN_1e5dd044170(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x168) & 0x40) == 0) {
      uVar2 = FUN_1e5dd04daf0();
      if ((*(byte *)(param_1 + 0x168) & 0x40) == 0) {
        FUN_1e5dd054470();
      }
      else {
        FUN_1e5dd044a20(param_1,"png_start_read_image/png_read_update_info: duplicate call");
      }
    }
    else {
      if ((*(char *)(param_1 + 0x284) != '\0') && ((*(byte *)(param_1 + 0x16c) & 2) == 0)) {
        FUN_1e5dd045270(param_1,"Interlace handling should be turned on when using png_read_image");
        *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x21c);
      }
      uVar2 = FUN_1e5dd04daf0(param_1);
    }
    uVar1 = *(uint *)(param_1 + 0x21c);
    if (0 < (int)uVar2) {
      uVar4 = (ulonglong)uVar2;
      do {
        puVar3 = param_2;
        uVar5 = (ulonglong)uVar1;
        if (uVar1 != 0) {
          do {
            FUN_1e5dd044560(param_1,*puVar3,0);
            uVar5 = uVar5 - 1;
            puVar3 = puVar3 + 1;
          } while (uVar5 != 0);
        }
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}

