/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03ff0
 * RVA: 0x103FF0
 * Ghidra symbol: FUN_1e5dcd03ff0
 * Signature: undefined FUN_1e5dcd03ff0(void)
 */

void FUN_1e5dcd03ff0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  if ((ulonglong)((param_1[2] - lVar1 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = param_1[1];
    uVar3 = FUN_1e5dcc108e0(param_2 * 0x38);
    FUN_1e5dcd0b3d0(*param_1,param_1[1],uVar3,param_1,param_1,uVar3,param_2);
    FUN_1e5dcd0e030(param_1,uVar3,(lVar2 - lVar1 >> 3) * 0x6db6db6db6db6db7,param_2);
  }
  return;
}

