/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf608e0
 * RVA: 0x3608E0
 * Ghidra symbol: FUN_1e5dcf608e0
 * Signature: undefined FUN_1e5dcf608e0(void)
 */

undefined8 * FUN_1e5dcf608e0(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dd16b110(param_1 + 4,0,0x100);
  lVar2 = FUN_1e5dcf609b0();
  iVar1 = FUN_1e5dd0a02c8(lVar2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(lVar2 + 0x4c) != 0x7fffffff) {
    uVar3 = FUN_1e5dcfe5b50();
    *param_1 = uVar3;
    uVar3 = FUN_1e5dcf609b0();
    FUN_1e5dd0a02d0(uVar3);
    return param_1;
  }
  *(undefined4 *)(lVar2 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

