/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce62010
 * RVA: 0x262010
 * Ghidra symbol: FUN_1e5dce62010
 * Signature: undefined FUN_1e5dce62010(void)
 */

void FUN_1e5dce62010(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined8 in_RCX;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 local_res8;
  
  iVar9 = 1;
  local_res8 = in_RCX;
  while (((lVar5 = DAT_1e5dd769eb8, DAT_1e5dd769ed4._5_1_ == '\0' &&
          (lVar6 = (longlong)DAT_1e5dd769ed0, 0 < DAT_1e5dd769ed0)) && (0 < iVar9))) {
    lVar7 = lVar6 * 0x90;
    DAT_1e5dd769ed0 = DAT_1e5dd769ed0 + -1;
    if (*(longlong *)(lVar7 + -0x80 + DAT_1e5dd769eb8) != 0) {
      lVar1 = lVar7 + DAT_1e5dd769eb8;
      lVar2 = lVar7 + DAT_1e5dd769eb8;
      uVar10 = FUN_1e5dce578a0(lVar6,lVar2 + -0x70,lVar1 + -0x68);
      iVar4 = *(int *)(lVar2 + -0x70);
      param_1 = FUN_1e5dce62790(uVar10,iVar4 + -1,(*(int *)(lVar1 + -0x68) - iVar4) + 2);
    }
    if (*(longlong *)(lVar7 + -0x50 + lVar5) != 0) {
      local_res8 = *(undefined8 *)(lVar7 + -0x40 + lVar5);
      puVar8 = (undefined8 *)(lVar5 + -0x60 + lVar7);
      if (0xf < *(ulonglong *)(lVar7 + -0x48 + lVar5)) {
        puVar8 = (undefined8 *)*puVar8;
      }
      uVar10 = FUN_1e5dce57a30(param_1,&local_res8,puVar8);
      iVar4 = *(int *)(lVar7 + -0x40 + lVar5);
      FUN_1e5dce62790(uVar10,iVar4 + -1,(*(int *)(lVar7 + -0x38 + lVar5) - iVar4) + 2);
    }
    puVar3 = (undefined4 *)(lVar7 + -0x30 + lVar5);
    DAT_1e5dd769ea0 = *puVar3;
    DAT_1e5dd769ea4 = puVar3[1];
    DAT_1e5dd769ea8 = puVar3[2];
    DAT_1e5dd769eac = puVar3[3];
    DAT_1e5dd769eb0 = *(undefined8 *)(lVar7 + -0x20 + lVar5);
    param_1 = FUN_1e5dce639a0();
    iVar9 = iVar9 + -1;
  }
  return;
}

