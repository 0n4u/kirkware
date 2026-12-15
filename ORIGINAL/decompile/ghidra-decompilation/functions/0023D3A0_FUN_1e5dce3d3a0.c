/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d3a0
 * RVA: 0x23D3A0
 * Ghidra symbol: FUN_1e5dce3d3a0
 * Signature: undefined FUN_1e5dce3d3a0(void)
 */

undefined8 FUN_1e5dce3d3a0(longlong param_1,longlong *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong local_38;
  undefined8 uStack_30;
  
  iVar8 = *(int *)(*(longlong *)(param_1 + 8) + 0x60);
  lVar7 = (longlong)iVar8;
  cVar2 = FUN_1e5dcdd44b0(iVar8,0,0);
  cVar3 = FUN_1e5dcdd4530();
  lVar6 = DAT_1e5dd76e8e0;
  if (*(char *)(lVar7 + 0xe50 + DAT_1e5dd3ea8c8) == '\0') {
    bVar1 = false;
  }
  else {
    bVar1 = 1.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar7 * 4);
  }
  if (((cVar2 == '\0') && (cVar3 == '\0')) && (!bVar1)) {
    return 0;
  }
  iVar8 = 0;
  plVar4 = (longlong *)*param_2;
  local_38 = DAT_1e5dd76e8e0;
  uStack_30 = (ulonglong)uStack_30._4_4_ << 0x20;
  if (plVar4 == (longlong *)0x0) {
    iVar8 = 0;
    if ((char)param_2[0x10] != '\0') {
      iVar8 = 4;
    }
  }
  else {
    lVar7 = (**(code **)(*plVar4 + 0x68))(plVar4);
    if (lVar7 == 0) {
      lVar7 = (**(code **)(*plVar4 + 0x70))(plVar4);
      if (lVar7 == 0) {
        lVar7 = (**(code **)(*plVar4 + 0x78))(plVar4);
        if (lVar7 == 0) goto LAB_1e5dce3d4b6;
        iVar8 = 3;
      }
      else {
        iVar8 = 2;
      }
    }
    else {
      iVar8 = 1;
    }
    plVar4 = (longlong *)(**(code **)(*plVar4 + 8))(plVar4,&local_38);
    lVar6 = *plVar4;
    uStack_30 = plVar4[1];
    local_38 = lVar6;
  }
LAB_1e5dce3d4b6:
  if (cVar2 == '\0') {
    if (((cVar3 != '\0') && (*(int *)(param_1 + 0x10) == iVar8)) &&
       (*(longlong *)(param_1 + 0x18) == lVar6)) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    local_38 = DAT_1e5dd76e8e0;
    uVar5 = 0;
    uStack_30 = uStack_30 & 0xffffffff00000000;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar8;
    uVar5 = 2;
  }
  *(longlong *)(param_1 + 0x18) = local_38;
  *(ulonglong *)(param_1 + 0x20) = uStack_30;
  return uVar5;
}

