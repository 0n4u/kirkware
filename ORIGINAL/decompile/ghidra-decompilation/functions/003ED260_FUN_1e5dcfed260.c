/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed260
 * RVA: 0x3ED260
 * Ghidra symbol: FUN_1e5dcfed260
 * Signature: undefined FUN_1e5dcfed260(void)
 */

int FUN_1e5dcfed260(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  char *local_res8;
  
  local_res8 = (char *)0x0;
  pcVar2 = (char *)0x0;
  if (*(char *)(param_3 + 0x3d0) != '\0') {
    pcVar2 = "http/1.1";
  }
  lVar1 = FUN_1e5dcfed1d0(param_2,pcVar2);
  if (lVar1 == 0) {
    iVar3 = 0x1b;
  }
  else {
    iVar3 = FUN_1e5dd001c70(&local_res8,&PTR_DAT_1e5dd2f6f50,lVar1);
    if (iVar3 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x60));
      *(undefined8 *)(lVar1 + 0x60) = 0;
      FUN_1e5dcfe88f0(lVar1 + 0x68);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x40));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    }
  }
  if (iVar3 != 0) {
    local_res8 = (char *)0x0;
  }
  *param_1 = local_res8;
  return iVar3;
}

