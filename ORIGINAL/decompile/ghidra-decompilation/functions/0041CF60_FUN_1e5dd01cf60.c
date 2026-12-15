/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01cf60
 * RVA: 0x41CF60
 * Ghidra symbol: FUN_1e5dd01cf60
 * Signature: undefined FUN_1e5dd01cf60(void)
 */

void FUN_1e5dd01cf60(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  char local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (((*(byte *)(*(longlong *)(lVar1 + 0x3e0) + 0x9c) & 1) != 0) &&
     (*(char *)(lVar1 + 0x782) == '\0')) {
    local_res8[0] = '\0';
    iVar2 = FUN_1e5dd0025d0(param_1,0,0,local_res8);
    *(char *)(lVar1 + 0x782) = local_res8[0];
    if (iVar2 != 0) {
      return;
    }
    if (local_res8[0] == '\0') {
      return;
    }
  }
  FUN_1e5dd03e790(param_1,lVar1 + 0x698,0,0);
  *(bool *)param_2 = *(int *)(lVar1 + 0x738) == 0;
  return;
}

