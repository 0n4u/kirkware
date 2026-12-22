/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebec0
 * RVA: 0x3EBEC0
 * Ghidra symbol: FUN_1e5dcfebec0
 * Signature: undefined FUN_1e5dcfebec0(void)
 */

int FUN_1e5dcfebec0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 local_res8;
  
  pcVar3 = (char *)0x0;
  local_res8 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3d0) != '\0') {
    pcVar3 = "http/1.1";
  }
  lVar2 = FUN_1e5dcfed1d0(param_2,pcVar3);
  if (lVar2 == 0) {
    return 0x1b;
  }
  iVar1 = FUN_1e5dd001c70(&local_res8,&PTR_s_SSL_PROXY_1e5dd2f6fd0,lVar2);
  if (iVar1 == 0) {
    FUN_1e5dd002350(param_1,local_res8);
  }
  else {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x60));
    *(undefined8 *)(lVar2 + 0x60) = 0;
    FUN_1e5dcfe88f0(lVar2 + 0x68);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x40));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  }
  return iVar1;
}

