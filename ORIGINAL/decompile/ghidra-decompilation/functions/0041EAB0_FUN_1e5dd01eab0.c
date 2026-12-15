/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01eab0
 * RVA: 0x41EAB0
 * Ghidra symbol: FUN_1e5dd01eab0
 * Signature: undefined FUN_1e5dd01eab0(void)
 */

int FUN_1e5dd01eab0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int local_res8 [2];
  
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x774) != '\0') {
    lVar1 = *(longlong *)(param_1 + 0x18) + 0x738;
    cVar2 = FUN_1e5dd03ebd0(lVar1,param_1);
    if (cVar2 != '\0') {
      iVar3 = FUN_1e5dd03f430(lVar1,param_1,0,local_res8);
      if (iVar3 == 0) {
        if (local_res8[0] == 1) {
          FUN_1e5dd01f640(param_1,6);
          return 0;
        }
        FUN_1e5dcfe9190(param_1,"No known authentication mechanisms supported");
        iVar3 = 0x43;
      }
      return iVar3;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar3 = *(int *)(lVar1 + 0x760);
  if (iVar3 != 0) {
    FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar3],
                    &DAT_1e5dd1b8ed0);
  }
  *(undefined4 *)(lVar1 + 0x760) = 0;
  return 0;
}

