/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43030
 * RVA: 0x243030
 * Ghidra symbol: FUN_1e5dce43030
 * Signature: undefined FUN_1e5dce43030(void)
 */

void FUN_1e5dce43030(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  lVar1 = *param_1;
  uVar2 = param_1[2] - lVar1 >> 3;
  if (0x1fffffffffffffff - (uVar2 >> 1) < uVar2) {
    uVar2 = 0x1fffffffffffffff;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    if (uVar2 < param_2) {
      uVar2 = param_2;
    }
  }
  if (lVar1 != 0) {
    FUN_1e5dcc11350(lVar1,lVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar2 < 0x2000000000000000) {
    lVar1 = FUN_1e5dcc108e0(uVar2 * 8);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar2 * 8;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05b10();
}

