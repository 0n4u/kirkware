/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe91e0
 * RVA: 0x3E91E0
 * Ghidra symbol: FUN_1e5dcfe91e0
 * Signature: undefined FUN_1e5dcfe91e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcfe91e0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 local_res20;
  undefined1 auStack_878 [32];
  int local_858;
  undefined1 local_848 [2064];
  ulonglong local_38;
  
  if ((((param_1 != 0) &&
       (local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_878, *(char *)(param_1 + 0xa59) != '\0')) &&
      ((puVar1 = *(undefined8 **)(param_1 + 0x12a8), puVar1 == (undefined8 *)0x0 ||
       (0 < *(int *)(puVar1 + 1))))) &&
     ((param_2 != (longlong *)0x0 && (0 < *(int *)(*param_2 + 0xc))))) {
    iVar2 = 0;
    local_res20 = param_4;
    if (puVar1 != (undefined8 *)0x0) {
      iVar2 = FUN_1e5dcfe9aa0(local_848,0x800,"[%s] ",*puVar1);
    }
    if ((int)param_2[4] == 0) {
      iVar3 = FUN_1e5dcfe9aa0(local_848 + iVar2,(longlong)(0x800 - iVar2),"[%s] ",
                              *(undefined8 *)*param_2);
    }
    else {
      local_858 = (int)param_2[4];
      iVar3 = FUN_1e5dcfe9aa0(local_848 + iVar2,(longlong)(0x800 - iVar2),"[%s-%d] ",
                              *(undefined8 *)*param_2);
    }
    iVar3 = iVar3 + iVar2;
    iVar2 = FUN_1e5dcfe9bb0(local_848 + iVar3,(longlong)(0x800 - iVar3),param_3,&local_res20);
    lVar4 = (longlong)(iVar2 + iVar3);
    local_848[lVar4] = 10;
    if (0x801 < lVar4 + 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    local_848[lVar4 + 1] = 0;
    FUN_1e5dcfe8fc0(param_1,0,local_848);
  }
  return;
}

