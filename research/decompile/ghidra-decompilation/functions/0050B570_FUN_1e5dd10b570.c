/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b570
 * RVA: 0x50B570
 * Ghidra symbol: FUN_1e5dd10b570
 * Signature: undefined FUN_1e5dd10b570(void)
 */

undefined8 FUN_1e5dd10b570(undefined8 *param_1)

{
  byte *pbVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong local_res8;
  ulonglong *local_28;
  undefined4 local_20;
  
  uVar7 = 3;
  if ((*(byte *)*param_1 & 1) == 0) {
    return 0xfffffff2;
  }
  uVar9 = 0;
  while( true ) {
    local_res8 = (ulonglong)uVar7;
    if (uVar7 == 0) {
      return 0xfffffff4;
    }
    if ((local_res8 == 1) ||
       (uVar8 = (ulonglong)*(ushort *)((longlong)param_1 + 10),
       *(ushort *)((longlong)param_1 + 10) == 0)) break;
    if (local_res8 != 2) {
      lVar5 = 0;
      puVar6 = (ulonglong *)((byte *)*param_1 + uVar8 * 8 + -8);
      do {
        uVar4 = *puVar6;
        puVar6 = puVar6 + -1;
        uVar3 = uVar4 >> 0x20 | lVar5 << 0x20;
        uVar4 = uVar3 - (uVar3 / local_res8) * local_res8 << 0x20 | uVar4 & 0xffffffff;
        lVar5 = uVar4 - (uVar4 / local_res8) * local_res8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if ((*(short *)(param_1 + 1) < 0) && (lVar5 != 0)) {
        lVar5 = local_res8 - lVar5;
      }
      if (lVar5 == 0) break;
    }
    pbVar1 = &DAT_1e5dd205c70 + uVar9;
    uVar9 = uVar9 + 1;
    uVar7 = uVar7 + *pbVar1;
    if (0xa6 < uVar9) {
      return 0;
    }
  }
  local_28 = &local_res8;
  local_20 = 0x10001;
  iVar2 = FUN_1e5dd1053e0(param_1,&local_28);
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
  return 1;
}

