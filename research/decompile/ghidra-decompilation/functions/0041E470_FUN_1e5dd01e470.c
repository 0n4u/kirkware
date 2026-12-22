/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e470
 * RVA: 0x41E470
 * Ghidra symbol: FUN_1e5dd01e470
 * Signature: undefined FUN_1e5dd01e470(void)
 */

void FUN_1e5dd01e470(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  char local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  cVar2 = FUN_1e5dd002db0(lVar1,0);
  if ((cVar2 != '\0') && (*(char *)(lVar1 + 0x770) == '\0')) {
    local_res8[0] = '\0';
    iVar3 = FUN_1e5dd0025d0(param_1,0,0,local_res8);
    *(char *)(lVar1 + 0x770) = local_res8[0];
    if (iVar3 != 0) {
      return;
    }
    if (local_res8[0] == '\0') {
      return;
    }
  }
  FUN_1e5dd03e790(param_1,lVar1 + 0x698,0,0);
  *(bool *)param_2 = *(int *)(lVar1 + 0x760) == 0;
  return;
}

