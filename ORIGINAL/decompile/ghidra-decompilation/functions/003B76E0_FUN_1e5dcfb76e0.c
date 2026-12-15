/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb76e0
 * RVA: 0x3B76E0
 * Ghidra symbol: FUN_1e5dcfb76e0
 * Signature: undefined FUN_1e5dcfb76e0(void)
 */

void FUN_1e5dcfb76e0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined4 local_res8 [2];
  undefined8 local_res20;
  ulonglong in_stack_ffffffffffffffa8;
  ulonglong uVar17;
  undefined4 uVar18;
  
  lVar2 = *(longlong *)(param_1 + 0xf0);
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  iVar10 = *(int *)(param_1 + 0xa4);
  local_res8[0] = 0;
  local_res20 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  lVar3 = *(longlong *)(lVar2 + 0x328);
  bVar16 = *(longlong *)(param_1 + 0xf8) != lVar3;
  if (bVar16) {
    *(longlong *)(param_1 + 0xf8) = lVar3;
  }
  if ((*(char *)(param_1 + 0xc) == '\0') && (*(int *)(*(longlong *)(lVar2 + 800) + 0x1118) != 0)) {
    lVar4 = *(longlong *)(param_1 + 0x288);
    in_stack_ffffffffffffffa8 = 0;
    iVar7 = (**(code **)(*(longlong *)(*(longlong *)(lVar2 + 8) + 0x2e0) + 0x88))
                      (*(longlong *)(lVar2 + 8),local_res8,0,&local_res20,0);
    *(int *)(param_1 + 8) = iVar7;
    if (iVar7 != 0) {
      return;
    }
    cVar5 = (**(code **)(lVar4 + 0x18))
                      (lVar3 + 0x238,*(undefined4 *)(lVar3 + 0x228),local_res8[0],local_res20);
    if (cVar5 != '\0') {
      (**(code **)(lVar4 + 8))(*(undefined8 *)(lVar2 + 800),lVar3,local_res8[0],local_res20);
    }
    bVar16 = cVar5 != '\0' || bVar16;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar3 + 0x240);
    *(undefined1 *)(param_1 + 0x61) = 0;
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar3 + 0x228);
    *(undefined4 *)(param_1 + 0x94) = local_res8[0];
    *(undefined8 *)(param_1 + 0x98) = local_res20;
  }
  iVar8 = (uint)*(ushort *)(*(longlong *)(*(longlong *)(lVar2 + 8) + 0x80) + 0x1a) << 0x10;
  iVar7 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x5c) != iVar8) {
    *(int *)(param_1 + 0x5c) = iVar8;
    bVar16 = true;
    iVar7 = iVar8;
  }
  *(byte *)(param_1 + 0x100) = (byte)*(uint *)(param_1 + 0x10) & 1;
  if ((*param_2 != *(longlong *)(param_1 + 0x14)) || (param_2[1] != *(longlong *)(param_1 + 0x1c)))
  {
    lVar3 = param_2[1];
    bVar16 = true;
    *(longlong *)(param_1 + 0x14) = *param_2;
    *(longlong *)(param_1 + 0x1c) = lVar3;
    *(undefined8 *)(param_1 + 0x24) = 0;
    uVar18 = *(undefined4 *)((longlong)param_2 + 4);
    lVar3 = param_2[1];
    uVar11 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)(param_1 + 0x2c) = (int)*param_2;
    *(undefined4 *)(param_1 + 0x30) = uVar18;
    *(int *)(param_1 + 0x34) = (int)lVar3;
    *(undefined4 *)(param_1 + 0x38) = uVar11;
    *(longlong *)(param_1 + 0x3c) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = 0x10000;
    *(undefined8 *)(param_1 + 0x44) = 0x10000;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  uVar12 = *(uint *)(param_1 + 0x10) & 2;
  if (*(byte *)(param_1 + 0x102) == uVar12) {
    if (!bVar16) {
      return;
    }
  }
  else {
    *(bool *)(param_1 + 0x102) = uVar12 != 0;
  }
  uVar14 = 0x4b0000;
  iVar8 = *(int *)(param_1 + 0xa0);
  if (*(int *)(param_1 + 0xa0) == 0) {
    iVar8 = 1000;
  }
  if (iVar7 < 0x40000) {
    iVar7 = 0x40000;
  }
  uVar15 = 0x3e80000 / (longlong)iVar8 & 0xffffffff;
  iVar9 = *(int *)(*(longlong *)(lVar2 + 0x328) + 0x194);
  iVar13 = iVar9 << 0x10;
  *(int *)(param_1 + 0x124) = iVar13;
  if (iVar9 << 0x10 < 1) {
    iVar13 = FUN_1e5dcf753e0(0x4b0000,uVar15);
    *(int *)(param_1 + 0x124) = iVar13;
  }
  uVar18 = (undefined4)(in_stack_ffffffffffffffa8 >> 0x20);
  if (iVar10 < 1) {
    uVar17 = in_stack_ffffffffffffffa8 & 0xffffffff00000000;
    FUN_1e5dcfb6c70(uVar15,iVar7,iVar13,param_1 + 300,uVar17,*(undefined1 *)(param_1 + 0x102),
                    param_1 + 0x104);
    uVar18 = (undefined4)(uVar17 >> 0x20);
  }
  else {
    iVar9 = FUN_1e5dcf753e0(iVar8 << 0x10);
    if (iVar10 <= iVar9) {
      iVar10 = FUN_1e5dcf753e0(iVar8 << 0x10,iVar7);
    }
    *(int *)(param_1 + 300) = 0;
    if ((iVar10 != 0) && (0x28e < (int)(0x3e80000 / (longlong)iVar8))) {
      *(int *)(param_1 + 300) = iVar10 / 2;
    }
  }
  iVar10 = *(int *)(*(longlong *)(lVar2 + 0x328) + 400);
  if ((iVar10 << 0x10 < 1) || (*(int *)(param_1 + 0x124) <= iVar10 * 0x20000)) {
    uVar14 = 0x6e0000;
  }
  uVar11 = FUN_1e5dcf753e0(uVar14,uVar15);
  *(undefined4 *)(param_1 + 0x128) = uVar11;
  FUN_1e5dcfb6c70(uVar15,iVar7,uVar11,param_1 + 0x130,CONCAT44(uVar18,uVar1),
                  *(undefined1 *)(param_1 + 0x102),param_1 + 0x104);
  if ((*(int *)(param_1 + 300) == 0) && (*(int *)(param_1 + 0x130) == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0x101) = uVar6;
  *(undefined1 *)(param_1 + 0x134) = 0;
  FUN_1e5dcfb6610(param_1 + 0x138,param_1);
  return;
}

