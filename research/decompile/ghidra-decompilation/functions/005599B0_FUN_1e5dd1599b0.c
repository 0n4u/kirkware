/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1599b0
 * RVA: 0x5599B0
 * Ghidra symbol: FUN_1e5dd1599b0
 * Signature: undefined FUN_1e5dd1599b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd1599b0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5)

{
  int iVar1;
  int iVar2;
  ulonglong *puVar3;
  longlong lVar4;
  undefined1 auStack_268 [32];
  undefined1 *local_248;
  undefined1 *local_240;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  if (param_1 != (longlong *)0x0) {
    local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
    if (((*param_1 != 0) && (*(longlong *)(*param_1 + 0x28) != 0)) && (param_2 <= DAT_1e5dd3e8f10))
    {
      puVar3 = (ulonglong *)FUN_1e5dcc153e0();
      local_248 = (undefined1 *)0x0;
      local_240 = &stack0x00000030;
      iVar1 = FUN_1e5dd0c54dc(*puVar3 | 2,local_238,0x200,param_5);
      if (iVar1 < 0) {
        iVar1 = -1;
      }
      iVar2 = 0;
      if ((-1 < iVar1) && (iVar2 = iVar1, 0x1fe < iVar1)) {
        iVar2 = 0x1fe;
      }
      lVar4 = (longlong)iVar2;
      local_238[lVar4] = 10;
      if (0x1ff < lVar4 + 1U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09cad8();
      }
      local_238[lVar4 + 1] = 0;
      local_248 = local_238;
      (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
    }
  }
  return;
}

