/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001660
 * RVA: 0x401660
 * Ghidra symbol: FUN_1e5dd001660
 * Signature: undefined FUN_1e5dd001660(void)
 */

void FUN_1e5dd001660(undefined8 param_1,longlong param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char local_res10 [8];
  char local_res20 [8];
  
  FUN_1e5dd001750();
  if (*(char *)(param_2 + 0x3d8) != '\0') {
    *param_3 = 1;
    return;
  }
  iVar3 = 0;
  if (*(char *)(param_2 + 0x7e1) == '\0') {
    cVar1 = FUN_1e5dd002d10(param_2,0);
    if (cVar1 == '\0') goto LAB_1e5dd0016c2;
    iVar2 = FUN_1e5dd002ed0(param_1,0,local_res10);
  }
  else {
LAB_1e5dd0016c2:
    local_res10[0] = '\x01';
    iVar2 = iVar3;
  }
  if (*(char *)(param_2 + 0x7e1) == '\0') {
    cVar1 = FUN_1e5dd002d10(param_2,1);
    if (cVar1 != '\0') {
      iVar3 = FUN_1e5dd002ed0(param_1,1,local_res20);
      goto LAB_1e5dd001700;
    }
  }
  local_res20[0] = '\x01';
LAB_1e5dd001700:
  if (((iVar2 == 0) && (iVar3 == 0)) && ((local_res10[0] == '\0' || (local_res20[0] == '\0')))) {
    *param_3 = 0;
    return;
  }
  *param_3 = 1;
  *(undefined1 *)(param_2 + 0x3d8) = 1;
  return;
}

