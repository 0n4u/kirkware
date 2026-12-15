/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdda1d0
 * RVA: 0x1DA1D0
 * Ghidra symbol: FUN_1e5dcdda1d0
 * Signature: undefined FUN_1e5dcdda1d0(void)
 */

void FUN_1e5dcdda1d0(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  char cVar12;
  undefined1 uVar13;
  char cVar14;
  undefined4 *puVar15;
  uint uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  byte bVar19;
  undefined4 *unaff_R14;
  ulonglong uVar20;
  undefined4 uVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar11 = DAT_1e5dd3ea8c8;
  pbVar1 = (byte *)(DAT_1e5dd3ea8c8 + 8);
  *(undefined1 *)(DAT_1e5dd3ea8c8 + 0xcd) = 0;
  if (((*pbVar1 & 2) == 0) || ((*(byte *)(lVar11 + 0xc) & 1) == 0)) {
    bVar7 = false;
  }
  else {
    puVar18 = &local_48;
    bVar7 = true;
    local_48 = 0x2790000027a;
    uStack_40 = 0x27c0000027b;
    local_38 = 0x27d0000027e;
    uStack_30 = 0x2800000027f;
    do {
      cVar12 = FUN_1e5dcdd4210(*(undefined4 *)puVar18,0);
      if (cVar12 != '\0') {
        *(undefined4 *)(lVar11 + 0x4b4c) = 3;
      }
      puVar18 = (undefined8 *)((longlong)puVar18 + 4);
    } while (puVar18 != (undefined8 *)&stack0xffffffffffffffd8);
  }
  local_58 = 0x201;
  local_54 = 0x203;
  local_50 = 0x204;
  local_68 = 0x20d0000020c;
  uStack_60 = 0x2020000020e;
  bVar19 = *(byte *)(lVar11 + 8) & 1;
  if (bVar19 != 0) {
    puVar18 = &local_68;
    do {
      cVar12 = FUN_1e5dcdd4210(*(undefined4 *)puVar18,0);
      if (cVar12 != '\0') {
        *(undefined4 *)(lVar11 + 0x4b4c) = 2;
      }
      puVar18 = (undefined8 *)((longlong)puVar18 + 4);
    } while (puVar18 != (undefined8 *)local_4c);
  }
  iVar3 = *(int *)(lVar11 + 0x4b70);
  *(undefined4 *)(lVar11 + 0x4b38) = 0;
  if ((iVar3 != 0) && (*(longlong *)(lVar11 + 0x4b18) != 0)) {
    unaff_R14 = (undefined4 *)(lVar11 + 0x4b74);
    if (*(int *)(lVar11 + 0x4b20) != iVar3) {
      *(int *)(lVar11 + 0x4b38) = iVar3;
      *(undefined4 *)(lVar11 + 0x4b3c) = *unaff_R14;
      *(undefined4 *)(lVar11 + 0x4b40) = 0;
    }
    lVar17 = lVar11;
    if ((*(byte *)(lVar11 + 0x5ff4) & 8) != 0) {
      FUN_1e5dcdde510("[nav] NavInitRequest: ApplyResult: NavID 0x%08X in Layer %d Window \"%s\"\n",
                      iVar3,*(undefined4 *)(lVar11 + 0x4b50),
                      *(undefined8 *)(*(longlong *)(lVar11 + 0x4b18) + 8));
      lVar17 = DAT_1e5dd3ea8c8;
    }
    iVar3 = *(int *)(lVar11 + 0x4b50);
    uVar21 = *(undefined4 *)(lVar11 + 0x4b70);
    *(undefined4 *)(lVar17 + 0x4b24) = *unaff_R14;
    *(undefined4 *)(lVar17 + 0x4b20) = uVar21;
    *(int *)(lVar17 + 0x4b50) = iVar3;
    *(undefined4 *)(*(longlong *)(lVar17 + 0x4b18) + 0x3a0 + (longlong)iVar3 * 4) = uVar21;
    uVar6 = *(undefined8 *)(lVar11 + 0x4b80);
    puVar18 = (undefined8 *)(*(longlong *)(lVar17 + 0x4b18) + 0x3a8 + (longlong)iVar3 * 0x10);
    *puVar18 = *(undefined8 *)(lVar11 + 0x4b78);
    puVar18[1] = uVar6;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar17 + 0x4b18) + 0x390) + 0x3c8 +
     (longlong)*(int *)(lVar17 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar17 + 0x4b18) + 0x390) + 0x3cc +
     (longlong)*(int *)(lVar17 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined1 *)(lVar11 + 0x4b60) = 1;
    if (*(longlong *)(lVar11 + 0x4b90) != -1) {
      *(longlong *)(lVar11 + 0x4b58) = *(longlong *)(lVar11 + 0x4b90);
    }
    if (*(char *)(lVar11 + 0x4b66) != '\0') {
      *(undefined2 *)(lVar17 + 0x4b61) = 1;
      *(undefined1 *)(lVar17 + 0x4b63) = 1;
    }
  }
  *(undefined2 *)(lVar11 + 0x4b65) = 0;
  *(undefined4 *)(lVar11 + 0x4b70) = 0;
  if (*(char *)(lVar11 + 0x4ba8) != '\0') {
    FUN_1e5dcddb340();
  }
  uVar20 = (ulonglong)unaff_R14 & 0xffffffffffffff00;
  *(undefined4 *)(lVar11 + 0x4bec) = 0;
  *(undefined2 *)(lVar11 + 0x4ba8) = 0;
  local_res8[0] = (uint)uVar20;
  uVar16 = 1;
  if ((((*(char *)(lVar11 + 0x4b61) != '\0') && (*(char *)(lVar11 + 0x4b60) != '\0')) &&
      (*(char *)(lVar11 + 0x4b62) == '\0')) && (*(char *)(lVar11 + 0x4b63) != '\0')) {
    bVar22 = *(longlong *)(lVar11 + 0x4b18) != 0;
    uVar20 = (ulonglong)bVar22;
    local_res8[0] = (uint)bVar22;
  }
  cVar12 = (char)uVar20;
  lVar17 = *(longlong *)(lVar11 + 0x4b18);
  *(undefined1 *)(lVar11 + 0x4b61) = 0;
  for (lVar4 = lVar17; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x368)) {
    if ((*(longlong *)(lVar4 + 0x378) == lVar4) || ((*(uint *)(lVar4 + 0x14) & 0x14000000) != 0)) {
      if (lVar4 != lVar17) {
        *(longlong *)(lVar4 + 0x398) = lVar17;
      }
      break;
    }
  }
  lVar17 = *(longlong *)(lVar11 + 0x4b18);
  if (((lVar17 != 0) && (*(longlong *)(lVar17 + 0x398) != 0)) && (*(int *)(lVar11 + 0x4b50) == 0)) {
    *(undefined8 *)(lVar17 + 0x398) = 0;
  }
  FUN_1e5dcddc1c0();
  if ((((bVar19 == 0) && (!bVar7)) || (*(longlong *)(lVar11 + 0x4b18) == 0)) ||
     ((*(uint *)(*(longlong *)(lVar11 + 0x4b18) + 0x14) & 0x40000) != 0)) {
    *(undefined1 *)(lVar11 + 0xcf) = 0;
LAB_1e5dcdda5ec:
    if (*(longlong *)(lVar11 + 0x4cf8) != 0) goto LAB_1e5dcdda513;
    uVar13 = 0;
  }
  else {
    *(undefined1 *)(lVar11 + 0xcf) = 1;
    if ((*(int *)(lVar11 + 0x4b20) == 0) || (*(char *)(lVar11 + 0x4b62) != '\0'))
    goto LAB_1e5dcdda5ec;
LAB_1e5dcdda513:
    uVar13 = 1;
  }
  *(undefined1 *)(lVar11 + 0xd0) = uVar13;
  FUN_1e5dcddb7d0();
  *(undefined8 *)(lVar11 + 0x4b2c) = 0;
  *(undefined4 *)(lVar11 + 0x4b28) = 0;
  *(undefined4 *)(lVar11 + 0x4b34) = 0;
  if (((*(int *)(lVar11 + 0x4b20) != 0) && (*(char *)(lVar11 + 0x4b62) == '\0')) &&
     ((*(longlong *)(lVar11 + 0x4cf8) == 0 &&
      ((*(longlong *)(lVar11 + 0x4b18) != 0 &&
       ((*(uint *)(*(longlong *)(lVar11 + 0x4b18) + 0x14) & 0x40000) == 0)))))) {
    if (((bVar19 != 0) &&
        ((*(char *)(DAT_1e5dd3ea8c8 + 0x2f2c) != '\0' &&
         (*(char *)(DAT_1e5dd3ea8c8 + 0x4188) == '\0')))) ||
       ((bVar7 && (cVar12 = FUN_1e5dcdd4210(0x27c), cVar12 != '\0')))) {
      bVar22 = true;
      if (((bVar19 == 0) || (cVar12 = FUN_1e5dcdd4290(0x20c,0,0), cVar12 == '\0')) &&
         ((bVar8 = true, !bVar7 ||
          (cVar12 = FUN_1e5dcdd4290(0x27c,0,0), bVar8 = true, cVar12 == '\0'))))
      goto LAB_1e5dcdda603;
      bVar8 = true;
    }
    else {
      bVar8 = false;
LAB_1e5dcdda603:
      bVar22 = bVar8;
      bVar8 = false;
    }
    if (((bVar19 != 0) && (cVar12 = FUN_1e5dcdd4210(0x20d), cVar12 != '\0')) ||
       ((bVar9 = false, bVar7 && (cVar12 = FUN_1e5dcdd4210(0x27b), cVar12 != '\0')))) {
      bVar10 = true;
      if (((bVar19 == 0) || (cVar12 = FUN_1e5dcdd4290(0x20d,0,0), cVar12 == '\0')) &&
         ((bVar9 = true, !bVar7 ||
          (cVar12 = FUN_1e5dcdd4290(0x27b,0,0), bVar9 = true, cVar12 == '\0'))))
      goto LAB_1e5dcdda66a;
      bVar9 = true;
    }
    else {
LAB_1e5dcdda66a:
      bVar10 = bVar9;
      bVar9 = false;
    }
    iVar3 = *(int *)(lVar11 + 0x40a8);
    if (iVar3 == 0) {
      if (bVar8) {
        *(undefined4 *)(lVar11 + 0x4b28) = *(undefined4 *)(lVar11 + 0x4b20);
        *(undefined4 *)(lVar11 + 0x4b34) = 2;
      }
LAB_1e5dcdda69b:
      if (bVar9) {
        *(undefined4 *)(lVar11 + 0x4b28) = *(undefined4 *)(lVar11 + 0x4b20);
        *(undefined4 *)(lVar11 + 0x4b34) = 1;
      }
      if (((iVar3 == 0) || (iVar3 == *(int *)(lVar11 + 0x4b20))) && ((bVar22 || (bVar10)))) {
        *(undefined4 *)(lVar11 + 0x4b2c) = *(undefined4 *)(lVar11 + 0x4b20);
      }
    }
    else if (iVar3 == *(int *)(lVar11 + 0x4b20)) goto LAB_1e5dcdda69b;
    if (((*(int *)(lVar11 + 0x40a8) == 0) ||
        (*(int *)(lVar11 + 0x40a8) == *(int *)(lVar11 + 0x4b20))) && ((bVar8 || (bVar9)))) {
      *(undefined4 *)(lVar11 + 0x4b30) = *(undefined4 *)(lVar11 + 0x4b20);
    }
    cVar12 = (char)local_res8[0];
  }
  if ((*(longlong *)(lVar11 + 0x4b18) != 0) &&
     ((*(uint *)(*(longlong *)(lVar11 + 0x4b18) + 0x14) & 0x40000) != 0)) {
    *(undefined1 *)(lVar11 + 0x4b62) = 1;
  }
  iVar3 = *(int *)(lVar11 + 0x4b44);
  if (iVar3 != 0) {
    *(int *)(lVar11 + 0x4b30) = iVar3;
    *(int *)(lVar11 + 0x4b2c) = iVar3;
    *(int *)(lVar11 + 0x4b28) = iVar3;
    *(undefined4 *)(lVar11 + 0x4b34) = *(undefined4 *)(lVar11 + 0x4b48);
  }
  *(undefined4 *)(lVar11 + 0x4b44) = 0;
  FUN_1e5dcddab00();
  lVar17 = DAT_1e5dd3ea8c8;
  if ((((*(int *)(lVar11 + 0x4bb8) == -1) &&
       (lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18), lVar4 != 0)) &&
      (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4cf8) == 0)) &&
     ((((*(uint *)(lVar4 + 0x14) & 0x40000) == 0 &&
       (cVar14 = FUN_1e5dcdd4290(0x200,0xffffffff,1), cVar14 != '\0')) &&
      ((*(char *)(lVar17 + 0xe64) == '\0' && (*(char *)(lVar17 + 0xe66) == '\0')))))) {
    if ((*(byte *)(lVar17 + 8) & 1) == 0) {
      if (*(char *)(lVar17 + 0xe65) == '\0') {
        uVar16 = (uint)(*(int *)(lVar17 + 0x40a8) != 0);
      }
      else {
        uVar16 = 0xffffffff;
      }
    }
    else if (*(char *)(lVar17 + 0xe65) == '\0') {
      if ((*(char *)(lVar17 + 0x4b62) == '\x01') && (*(int *)(lVar17 + 0x40a8) == 0)) {
        uVar16 = 0;
      }
    }
    else {
      uVar16 = 0xffffffff;
    }
    *(uint *)(lVar17 + 0x4be8) = uVar16;
    uVar21 = 3;
    if (*(char *)(lVar4 + 0xbc) != '\0') {
      uVar21 = 0x21;
    }
    FUN_1e5dcdd99d0(0xffffffff,((int)uVar16 >> 0x1f) + 3,0x1400,uVar21);
    *(undefined4 *)(lVar17 + 0x4bec) = 0xffffffff;
  }
  if ((*(char *)(lVar17 + 0x4ba9) == '\0') && (*(char *)(lVar17 + 0x4b65) == '\0')) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  *(undefined1 *)(lVar17 + 0x4b64) = uVar13;
  plVar5 = *(longlong **)(lVar11 + 0x4b18);
  *(undefined1 *)(lVar11 + 0x4b60) = 0;
  if (((plVar5 == (longlong *)0x0) || ((*(uint *)((longlong)plVar5 + 0x14) & 0x40000) != 0)) ||
     (*(longlong *)(lVar11 + 0x4cf8) != 0)) goto LAB_1e5dcddaa75;
  fVar23 = *(float *)(*plVar5 + 0x3d84) * *(float *)(plVar5 + 0x52);
  if (plVar5[0x6d] != 0) {
    fVar23 = fVar23 * *(float *)(plVar5[0x6d] + 0x290);
  }
  iVar3 = *(int *)(lVar11 + 0x4bb8);
  fVar26 = 1.0;
  fVar23 = (float)(int)(fVar23 * 100.0 * *(float *)(lVar11 + 0x18) + 0.5);
  if (((*(short *)((longlong)plVar5 + 0x15c) == 0) && (*(char *)((longlong)plVar5 + 0x162) != '\0'))
     && (iVar3 != -1)) {
    fVar24 = -1.0;
    if (iVar3 == 0) {
      fVar25 = -1.0;
LAB_1e5dcdda938:
      *(undefined4 *)((longlong)plVar5 + 0x9c) = 0;
      *(undefined4 *)((longlong)plVar5 + 0xa4) = 0;
      *(float *)((longlong)plVar5 + 0x94) =
           (float)(int)(fVar25 * fVar23 + *(float *)((longlong)plVar5 + 0x84));
    }
    else if (iVar3 == 1) {
      fVar25 = 1.0;
      goto LAB_1e5dcdda938;
    }
    if (iVar3 != 2) {
      if (iVar3 != 3) goto LAB_1e5dcdda99b;
      fVar24 = 1.0;
    }
    *(undefined4 *)(plVar5 + 0x14) = 0;
    *(undefined4 *)(plVar5 + 0x15) = 0;
    *(float *)(plVar5 + 0x13) = (float)(int)(fVar24 * fVar23 + *(float *)(plVar5 + 0x11));
  }
LAB_1e5dcdda99b:
  if (bVar7) {
    fVar25 = *(float *)(lVar17 + 0x3718) - *(float *)(lVar17 + 0x3708);
    fVar24 = *(float *)(lVar17 + 0x36f8) - *(float *)(lVar17 + 0x36e8);
    if ((*(char *)(lVar17 + 0x367c) == '\0') || (*(char *)(lVar17 + 0x4704) != '\0')) {
      if ((*(char *)(lVar17 + 0x368c) != '\0') && (*(char *)(lVar17 + 0x4710) == '\0')) {
        fVar26 = 10.0;
      }
    }
    else {
      fVar26 = 0.1;
    }
    if ((fVar24 != 0.0) && (*(char *)((longlong)plVar5 + 0xb4) != '\0')) {
      *(undefined4 *)((longlong)plVar5 + 0x9c) = 0;
      *(undefined4 *)((longlong)plVar5 + 0xa4) = 0;
      *(float *)((longlong)plVar5 + 0x94) =
           (float)(int)(fVar24 * fVar23 * fVar26 + *(float *)((longlong)plVar5 + 0x84));
    }
    if (fVar25 != 0.0) {
      *(undefined4 *)(plVar5 + 0x14) = 0;
      *(undefined4 *)(plVar5 + 0x15) = 0;
      *(float *)(plVar5 + 0x13) = (float)(int)(fVar25 * fVar23 * fVar26 + *(float *)(plVar5 + 0x11))
      ;
    }
  }
LAB_1e5dcddaa75:
  if ((bVar19 != 0) || (bVar7)) {
    if ((cVar12 != '\0') &&
       (((*(byte *)(lVar11 + 8) & 4) != 0 && ((*(byte *)(lVar11 + 0xc) & 4) != 0)))) {
      puVar15 = (undefined4 *)FUN_1e5dcdd9ed0(local_res8);
      uVar21 = *puVar15;
      uVar2 = puVar15[1];
      *(undefined4 *)(lVar17 + 0x3810) = uVar21;
      *(undefined4 *)(lVar17 + 0x3814) = uVar2;
      *(undefined4 *)(lVar17 + 0xe48) = uVar21;
      *(undefined4 *)(lVar17 + 0xe4c) = uVar2;
      *(undefined8 *)(lVar17 + 0xe8) = 0;
      *(undefined1 *)(lVar17 + 0xcd) = 1;
    }
  }
  else {
    *(undefined2 *)(lVar11 + 0x4b62) = 1;
  }
  *(undefined4 *)(lVar11 + 0x4be4) = 0;
  return;
}

