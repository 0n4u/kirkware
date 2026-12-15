/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18f00
 * RVA: 0x318F00
 * Ghidra symbol: FUN_1e5dcf18f00
 * Signature: undefined FUN_1e5dcf18f00(void)
 */

void FUN_1e5dcf18f00(undefined8 param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar2 = DAT_1e5dd76c928;
  uVar5 = DAT_1e5dd76c928 - DAT_1e5dd76c920 >> 3;
  if (param_2 < uVar5) {
    DAT_1e5dd76c928 = DAT_1e5dd76c920 + param_2 * 8;
    return;
  }
  if (uVar5 < param_2) {
    uVar3 = DAT_1e5dd76c930 - DAT_1e5dd76c920 >> 3;
    if (uVar3 < param_2) {
      if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      if (0x1fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar4 = 0x1fffffffffffffff;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
        uVar4 = param_2;
        if ((param_2 <= uVar3) && (uVar4 = uVar3, 0x1fffffffffffffff < uVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      lVar2 = FUN_1e5dcc108e0(uVar4 * 8);
      FUN_1e5dd16b110(lVar2 + uVar5 * 8,0,(param_2 - uVar5) * 8);
      FUN_1e5dd16b4d0(lVar2,DAT_1e5dd76c920,DAT_1e5dd76c928 - DAT_1e5dd76c920);
      FUN_1e5dcc50890(&DAT_1e5dd76c920,lVar2,param_2,uVar4);
    }
    else {
      lVar1 = (param_2 - uVar5) * 8;
      FUN_1e5dd16b110(DAT_1e5dd76c928,0,lVar1);
      DAT_1e5dd76c928 = lVar1 + lVar2;
    }
  }
  return;
}

