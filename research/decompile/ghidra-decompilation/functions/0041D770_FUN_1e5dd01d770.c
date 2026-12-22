/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d770
 * RVA: 0x41D770
 * Ghidra symbol: FUN_1e5dd01d770
 * Signature: undefined FUN_1e5dd01d770(void)
 */

void FUN_1e5dd01d770(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_res10 [24];
  
  local_res10[0] = 0;
  cVar1 = FUN_1e5dd002db0(param_2,0);
  if ((cVar1 == '\0') && (iVar2 = FUN_1e5dcfec510(param_1,param_2,0), iVar2 != 0)) {
    return;
  }
  iVar2 = FUN_1e5dd0025d0(param_1,0,0,local_res10);
  if (iVar2 == 0) {
    *(undefined1 *)(param_2 + 0x782) = local_res10[0];
    if (*(int *)(param_2 + 0x738) != 4) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 4;
    }
    if (*(char *)(param_2 + 0x782) != '\0') {
      *(undefined1 *)(param_2 + 0x3d3) = 1;
      *(undefined ***)(param_2 + 0x3e0) = &PTR_s_pop3s_1e5dd1b8ac0;
      FUN_1e5dd01d710(param_1,param_2);
    }
  }
  return;
}

