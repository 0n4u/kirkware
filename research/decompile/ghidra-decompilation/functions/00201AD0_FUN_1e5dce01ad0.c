/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce01ad0
 * RVA: 0x201AD0
 * Ghidra symbol: FUN_1e5dce01ad0
 * Signature: undefined FUN_1e5dce01ad0(void)
 */

void FUN_1e5dce01ad0(int *param_1,int param_2,int param_3,longlong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar12 [16];
  ulonglong uVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  uVar1 = param_5 - 1;
  iVar7 = 0;
  if (((0 < (int)uVar1) && (iVar7 = 0, 7 < uVar1)) && (1 < DAT_1e5dd2f8bd8)) {
    uVar2 = uVar1 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    plVar5 = (longlong *)(param_4 + 0x28);
    iVar8 = 4;
    iVar6 = 0;
    do {
      iVar7 = iVar6 + 8;
      auVar12._0_4_ = iVar6 + 1;
      auVar12._4_4_ = iVar6 + 2;
      auVar12._8_4_ = iVar6;
      auVar12._12_4_ = iVar6;
      auVar12 = pmovsxdq(in_XMM2,auVar12);
      uVar16 = auVar12._8_8_ * 0x10 + param_4;
      plVar5[-4] = auVar12._0_8_ * 0x10 + param_4;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar16;
      plVar5[-2] = uVar16;
      auVar9._0_4_ = iVar8 + -1;
      auVar9._4_4_ = iVar8;
      auVar9._8_4_ = iVar8 + -2;
      auVar9._12_4_ = iVar8 + -2;
      auVar12 = pmovsxdq(auVar13,auVar9);
      uVar16 = auVar12._8_8_ * 0x10 + param_4;
      *plVar5 = auVar12._0_8_ * 0x10 + param_4;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar16;
      plVar5[2] = uVar16;
      auVar10._0_4_ = iVar8 + 1;
      auVar10._4_4_ = iVar8 + 2;
      auVar10._8_4_ = iVar8;
      auVar10._12_4_ = iVar8;
      auVar12 = pmovsxdq(auVar14,auVar10);
      uVar16 = auVar12._8_8_ * 0x10 + param_4;
      plVar5[4] = auVar12._0_8_ * 0x10 + param_4;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar16;
      plVar5[6] = uVar16;
      auVar11._0_4_ = iVar8 + 3;
      auVar11._4_4_ = iVar8 + 4;
      auVar11._8_4_ = iVar8 + 2;
      auVar11._12_4_ = iVar8 + 2;
      auVar12 = pmovsxdq(auVar15,auVar11);
      uVar16 = auVar12._8_8_ * 0x10 + param_4;
      plVar5[8] = auVar12._0_8_ * 0x10 + param_4;
      in_XMM2._8_8_ = 0;
      in_XMM2._0_8_ = uVar16;
      plVar5[10] = uVar16;
      plVar5 = plVar5 + 0x10;
      iVar8 = iVar8 + 8;
      iVar6 = iVar7;
    } while (iVar7 < (int)(uVar1 - uVar2));
  }
  lVar4 = (longlong)iVar7;
  iVar8 = iVar7;
  if (lVar4 < (int)uVar1) {
    lVar3 = (int)uVar1 - lVar4;
    iVar8 = iVar7 + (int)lVar3;
    plVar5 = (longlong *)(lVar4 * 0x10 + 8 + param_4);
    do {
      iVar7 = iVar7 + 1;
      *plVar5 = (longlong)iVar7 * 0x10 + param_4;
      lVar3 = lVar3 + -1;
      plVar5 = plVar5 + 2;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_4 + 8 + (longlong)iVar8 * 0x10) = 0;
  param_1[1] = param_3;
  param_1[5] = param_5;
  param_1[3] = 1;
  param_1[4] = 0;
  *(longlong *)(param_1 + 8) = param_4;
  *(int **)(param_1 + 6) = param_1 + 10;
  *param_1 = param_2;
  param_1[2] = (param_5 + -1 + param_2) / param_5;
  *(int **)(param_1 + 0xc) = param_1 + 0xe;
  param_1[0xe] = param_2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x40000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

