/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01f640
 * RVA: 0x41F640
 * Ghidra symbol: FUN_1e5dd01f640
 * Signature: undefined FUN_1e5dd01f640(void)
 */

void FUN_1e5dd01f640(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar1 = *(int *)(lVar2 + 0x760);
  if (iVar1 != param_2) {
    FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                    (&PTR_DAT_1e5dd1b8cc0)[param_2]);
  }
  *(int *)(lVar2 + 0x760) = param_2;
  return;
}

