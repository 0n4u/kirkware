/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01f540
 * RVA: 0x41F540
 * Ghidra symbol: FUN_1e5dd01f540
 * Signature: undefined FUN_1e5dd01f540(void)
 */

ulonglong FUN_1e5dd01f540(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  undefined1 local_res8 [8];
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  local_res8[0] = 0;
  cVar4 = FUN_1e5dd002db0(lVar2,0);
  if ((cVar4 != '\0') || (uVar5 = FUN_1e5dcfec510(param_1,lVar2,0), (int)uVar5 == 0)) {
    uVar5 = FUN_1e5dd0025d0(param_1,0,0,local_res8);
    if ((int)uVar5 == 0) {
      *(undefined1 *)(lVar2 + 0x770) = local_res8[0];
      if (*(int *)(lVar2 + 0x760) != 5) {
        lVar3 = *(longlong *)(param_1 + 0x18);
        iVar1 = *(int *)(lVar3 + 0x760);
        if (iVar1 != 5) {
          FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                          "UPGRADETLS");
        }
        *(undefined4 *)(lVar3 + 0x760) = 5;
      }
      uVar5 = uVar5 & 0xffffffff;
      if (*(char *)(lVar2 + 0x770) != '\0') {
        *(undefined1 *)(lVar2 + 0x3d3) = 1;
        *(undefined ***)(lVar2 + 0x3e0) = &PTR_s_smtps_1e5dd1b8e30;
        uVar5 = FUN_1e5dd01edf0(param_1);
        return uVar5;
      }
    }
  }
  return uVar5;
}

