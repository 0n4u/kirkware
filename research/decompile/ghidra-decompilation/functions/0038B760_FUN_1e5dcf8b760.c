/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8b760
 * RVA: 0x38B760
 * Ghidra symbol: FUN_1e5dcf8b760
 * Signature: undefined FUN_1e5dcf8b760(void)
 */

void FUN_1e5dcf8b760(longlong param_1,ushort *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int local_res8;
  int local_resc;
  
  bVar7 = *(byte *)(param_1 + 0x220);
  if ((*(ushort *)(param_1 + 0x84) <= *param_2) || (*(ushort *)(param_1 + 0xc4) <= param_2[2])) {
    if (*(char *)(param_1 + 0x33d) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    return;
  }
  lVar1 = (ulonglong)param_2[2] * 8;
  lVar2 = (ulonglong)*param_2 * 8;
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x88) + 4 + lVar2);
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x88) + lVar2) -
          *(int *)(*(longlong *)(param_1 + 200) + lVar1);
  iVar3 = *(int *)(*(longlong *)(param_1 + 200) + 4 + lVar1);
  iVar4 = iVar5 - iVar3;
  if ((iVar6 == 0) && (iVar4 == 0)) {
    bVar7 = 0;
    iVar5 = 0x4000;
LAB_1e5dcf8b80d:
    local_res8 = iVar5;
    local_resc = iVar4;
    FUN_1e5dcf7ad20(&local_res8);
    *(short *)(param_1 + 0x1c6) = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
    *(short *)(param_1 + 0x1c8) = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
  }
  else {
    if ((bVar7 & 1) != 0) {
      iVar4 = iVar6;
    }
    iVar5 = iVar3 - iVar5;
    if ((bVar7 & 1) == 0) {
      iVar5 = iVar6;
    }
    if ((iVar5 != 0) || (iVar4 != 0)) goto LAB_1e5dcf8b80d;
  }
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x90) + lVar2) -
          *(int *)(*(longlong *)(param_1 + 0xd0) + lVar1);
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x90) + 4 + lVar2);
  iVar3 = *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + lVar1);
  iVar4 = iVar5 - iVar3;
  if ((iVar6 == 0) && (iVar4 == 0)) {
    iVar5 = 0x4000;
  }
  else {
    if ((bVar7 & 1) != 0) {
      iVar4 = iVar6;
    }
    iVar5 = iVar3 - iVar5;
    if ((bVar7 & 1) == 0) {
      iVar5 = iVar6;
    }
    if ((iVar5 == 0) && (iVar4 == 0)) goto LAB_1e5dcf8b8d3;
  }
  local_res8 = iVar5;
  local_resc = iVar4;
  FUN_1e5dcf7ad20(&local_res8);
  *(short *)(param_1 + 0x1ca) = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
  *(short *)(param_1 + 0x1cc) = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
LAB_1e5dcf8b8d3:
  FUN_1e5dcf89ed0(param_1);
  return;
}

