/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb3e0
 * RVA: 0x4BB3E0
 * Ghidra symbol: FUN_1e5dd0bb3e0
 * Signature: undefined FUN_1e5dd0bb3e0(void)
 */

longlong FUN_1e5dd0bb3e0(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0xea0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xeec) != 0x7fffffff) {
    iVar1 = FUN_1e5dd141ae0(param_1 + 0x68,param_2,(longlong)param_3);
    lVar3 = (longlong)iVar1;
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar2 = 0x6c;
      }
      else if ((lVar3 + 0x6900U & 0xffffffffffffff7f) == 0) {
        puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar2 = 0x2733;
      }
      lVar3 = -1;
    }
    FUN_1e5dd0a02d0(param_1 + 0xea0);
    return lVar3;
  }
  *(undefined4 *)(param_1 + 0xeec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

