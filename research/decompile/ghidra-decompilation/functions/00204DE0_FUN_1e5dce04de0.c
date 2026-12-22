/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04de0
 * RVA: 0x204DE0
 * Ghidra symbol: FUN_1e5dce04de0
 * Signature: undefined FUN_1e5dce04de0(void)
 */

void FUN_1e5dce04de0(void)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 local_88 [4];
  ushort local_84;
  byte local_82;
  byte local_81;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar6 = 0;
  lVar1 = DAT_1e5dd3ea8c8 + 8;
  uVar7 = uVar6;
  if (DAT_1e5dd3ea8c8 != 0) {
    uVar7 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x90);
  }
  if (*(char *)(uVar7 + 0x31) != '\0') {
    local_68 = 0;
    local_78 = 0;
    uStack_70 = 0;
    if (*(code **)(uVar7 + 0x40) != (code *)0x0) {
      iVar5 = (**(code **)(uVar7 + 0x40))(0,1,&local_78);
      uVar6 = (ulonglong)(iVar5 == 0);
    }
    *(char *)(uVar7 + 0x30) = (char)uVar6;
    *(undefined1 *)(uVar7 + 0x31) = 0;
  }
  *(uint *)(lVar2 + 0xc) = *(uint *)(lVar2 + 0xc) & 0xfffffffe;
  if (((*(char *)(uVar7 + 0x30) != '\0') && (*(code **)(uVar7 + 0x48) != (code *)0x0)) &&
     (iVar5 = (**(code **)(uVar7 + 0x48))(0,local_88), iVar5 == 0)) {
    *(uint *)(lVar2 + 0xc) = *(uint *)(lVar2 + 0xc) | 1;
    bVar3 = (byte)local_84 >> 4 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x277,bVar3,uVar11);
    }
    bVar3 = (byte)local_84 >> 5 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x278,bVar3,uVar11);
    }
    bVar3 = (byte)(local_84 >> 0xe) & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x279,bVar3,uVar11);
    }
    bVar3 = (byte)(local_84 >> 0xd) & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27a,bVar3,uVar11);
    }
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      cVar4 = -(char)((short)local_84 >> 0xf);
      if (cVar4 == '\0') {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27b,cVar4,uVar11);
    }
    bVar3 = (byte)(local_84 >> 0xc) & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27c,bVar3,uVar11);
    }
    bVar3 = (byte)local_84 >> 2 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27d,bVar3,uVar11);
    }
    bVar3 = (byte)local_84 >> 3 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27e,bVar3,uVar11);
    }
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if ((local_84 & 1) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x27f,(byte)local_84 & 1,uVar11);
    }
    bVar3 = (byte)local_84 >> 1 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x280,bVar3,uVar11);
    }
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if ((local_84 & 0x100) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x281,(byte)(local_84 >> 8) & 1,uVar11);
    }
    uVar8 = local_84 >> 9 & 0xff01;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if ((char)uVar8 == '\0') {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x282,uVar8,uVar11);
    }
    fVar9 = (float)(int)(local_82 - 0x1e) / 225.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x283,0.1 < fVar9,fVar10);
    fVar9 = (float)(int)(local_81 - 0x1e) / 225.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x284,0.1 < fVar9,fVar10);
    bVar3 = (byte)local_84 >> 6 & 1;
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if (bVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x285,bVar3,uVar11);
    }
    if (*(char *)(lVar2 + 0x38d9) != '\0') {
      if ((char)-((char)(byte)local_84 >> 7) == '\0') {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x3f800000;
      }
      FUN_1e5dcdc5db0(lVar1,0x286,-((char)(byte)local_84 >> 7),uVar11);
    }
    fVar9 = (float)(local_80 + 0x1ea9) / -24919.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x287,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_80 + -0x1ea9) / 24918.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x288,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_7e + -0x1ea9) / 24918.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x289,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_7e + 0x1ea9) / -24919.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x28a,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_7c + 0x1ea9) / -24919.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x28b,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_7c + -0x1ea9) / 24918.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x28c,0.1 < fVar9,fVar10);
    fVar9 = (float)(local_7a + -0x1ea9) / 24918.0;
    if (0.0 <= fVar9) {
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 0.0;
    }
    FUN_1e5dcdc5db0(lVar1,0x28d,0.1 < fVar9,fVar10);
    fVar10 = (float)(local_7a + 0x1ea9) / -24919.0;
    fVar9 = 0.0;
    if ((0.0 <= fVar10) && (fVar9 = 1.0, fVar10 <= 1.0)) {
      fVar9 = fVar10;
    }
    FUN_1e5dcdc5db0(lVar1,0x28e,0.1 < fVar10,fVar9);
  }
  return;
}

