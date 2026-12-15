/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9530
 * RVA: 0x3E9530
 * Ghidra symbol: FUN_1e5dcfe9530
 * Signature: undefined FUN_1e5dcfe9530(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcfe9530(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_868 [31];
  undefined2 uStack_849;
  undefined1 auStack_847 [2063];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_868;
  iVar1 = 0;
  if (param_2 != (undefined8 *)0x0) {
    iVar1 = FUN_1e5dcfe9aa0((longlong)&uStack_849 + 1,0x801,"[%s] ",*param_2);
  }
  iVar2 = FUN_1e5dcfe9bb0((longlong)&uStack_849 + (longlong)iVar1 + 1,(longlong)(0x801 - iVar1),
                          param_3,param_4);
  iVar2 = iVar2 + iVar1;
  if (0x7ff < iVar2) {
    iVar1 = iVar2 + 1;
    *(undefined2 *)((longlong)&uStack_849 + (longlong)iVar2) = 0x2e2e;
    iVar2 = iVar2 + 2;
    *(undefined1 *)((longlong)&uStack_849 + (longlong)iVar1 + 1) = 0x2e;
  }
  lVar3 = (longlong)iVar2;
  *(undefined1 *)((longlong)&uStack_849 + lVar3 + 1) = 10;
  if (lVar3 + 1U < 0x805) {
    auStack_847[lVar3] = 0;
    FUN_1e5dcfe8fc0(param_1,0,(longlong)&uStack_849 + 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09cad8();
}

