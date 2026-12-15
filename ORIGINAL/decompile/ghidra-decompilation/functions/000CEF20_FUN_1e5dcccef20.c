/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccef20
 * RVA: 0xCEF20
 * Ghidra symbol: FUN_1e5dcccef20
 * Signature: undefined FUN_1e5dcccef20(void)
 */

void FUN_1e5dcccef20(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  if ((ulonglong)(param_1[2] - lVar1 >> 3) < param_2) {
    if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = param_1[1];
    uVar3 = FUN_1e5dcc108e0(param_2 * 8);
    FUN_1e5dd16b4d0(uVar3,*param_1,param_1[1] - *param_1);
    FUN_1e5dcc50890(param_1,uVar3,lVar2 - lVar1 >> 3,param_2);
  }
  return;
}

