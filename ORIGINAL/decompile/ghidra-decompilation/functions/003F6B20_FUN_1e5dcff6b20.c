/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6b20
 * RVA: 0x3F6B20
 * Ghidra symbol: FUN_1e5dcff6b20
 * Signature: undefined FUN_1e5dcff6b20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcff6b20(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_148 [32];
  longlong local_128;
  char *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  iVar1 = FUN_1e5dd02f1a0(param_1,10,&local_128);
  if (iVar1 != 0) {
    return;
  }
  if (local_128 == 0) {
    return;
  }
  iVar1 = FUN_1e5dd0c6c00(local_128,&local_120,10);
  if ((*local_120 != '\0') || (iVar1 == -1)) {
    if (DAT_1e5dd3e4108 == (code *)0x0) goto LAB_1e5dcff6bce;
    iVar1 = (*DAT_1e5dd3e4108)(local_128);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
      uVar3 = FUN_1e5dd0126f0(*puVar2,local_118,0x100);
      FUN_1e5dcfe9190(param_2,"Invalid zoneid: %s; %s",local_128,uVar3);
      goto LAB_1e5dcff6bce;
    }
  }
  *(int *)(param_3 + 0x7d4) = iVar1;
LAB_1e5dcff6bce:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_128);
  return;
}

