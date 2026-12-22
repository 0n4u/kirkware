/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004e30
 * RVA: 0x404E30
 * Ghidra symbol: FUN_1e5dd004e30
 * Signature: undefined FUN_1e5dd004e30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd004e30(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  if (param_3 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1e5dd010ae0(&local_28);
    param_3 = &local_28;
    local_28 = *puVar2;
    uStack_20 = puVar2[1];
  }
  uVar1 = param_3[1];
  puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x278 + (longlong)param_2 * 0x10);
  *puVar2 = *param_3;
  puVar2[1] = uVar1;
  iVar3 = 2000;
  if (*(int *)(param_1 + 0x9c8) != 0) {
    iVar3 = *(int *)(param_1 + 0x9c8);
  }
  *(int *)(*(longlong *)(param_1 + 0x18) + 0x298) = iVar3;
  return;
}

