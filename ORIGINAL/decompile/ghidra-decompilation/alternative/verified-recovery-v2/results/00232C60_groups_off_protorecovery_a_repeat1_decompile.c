/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x232c60; VA: 1e5dce32c60
 * Variant: groups_off_protorecovery_a; simplification style: decompile; original bytes and CFG unchanged.
 * Lower-level styles omit standard recovery stages; inspect warnings and listing.
 * decompileCompleted=true; message=
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1e5dce32c60(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined8 *puVar22;
  BADSPACEBASE *unaff_RSP;
  uint uVar23;
  longlong lVar24;
  longlong *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar28;
  size_t _Size;
  undefined8 *puVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  ulonglong local_res8;
  undefined1 local_res10 [8];
  ulonglong in_stack_ffffffffffffee18;
  uint uVar35;
  undefined8 in_stack_ffffffffffffee20;
  uint uVar36;
  ulonglong in_stack_ffffffffffffee28;
  undefined8 local_11c8;
  undefined8 uStack_11c0;
  undefined8 local_11b8;
  undefined8 uStack_11b0;
  longlong local_11a8;
  float local_11a0;
  float local_119c;
  float local_1198;
  float local_1194;
  float local_1190;
  float local_118c;
  float local_1188;
  float local_1184;
  longlong *local_1178 [4];
  longlong local_1158;
  longlong local_1150;
  longlong local_1140;
  longlong local_1138;
  longlong local_1120;
  longlong local_1118;
  longlong local_1100;
  undefined4 local_10f4;
  undefined4 local_10f0;
  undefined8 local_10e8;
  ulonglong local_10e0;
  undefined8 *puVar27;
  
  if (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x30))();
  }
  FUN_1e5dce35c80(DAT_1e5dd76b7c0,local_1178);
  if ((local_1158 == 0) || (*(longlong *)(DAT_1e5dd76b7c0 + 0x498) != 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(local_1158 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x7e8) = uVar13;
  if ((local_1138 == 0) || (*(longlong *)(DAT_1e5dd76b7c0 + 0x498) != 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(local_1138 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x7f0) = uVar13;
  if ((local_1118 == 0) || (*(longlong *)(DAT_1e5dd76b7c0 + 0x498) != 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(local_1118 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x7f8) = uVar13;
  uVar13 = 0;
  if (local_1140 != 0) {
    uVar13 = *(undefined8 *)(local_1140 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x800) = uVar13;
  uVar13 = 0;
  if (local_1120 != 0) {
    uVar13 = *(undefined8 *)(local_1120 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x808) = uVar13;
  if (local_1100 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(local_1100 + 0x18);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x810) = uVar13;
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x818) = local_10f4;
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x81c) = local_10f0;
  if ((*(longlong **)(DAT_1e5dd76b7c0 + 0x498) == (longlong *)0x0) ||
     (lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x58))(), lVar14 == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) == (longlong *)0x0) {
LAB_1e5dce32e08:
    local_res8 = 0;
  }
  else {
    lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x50))();
    local_res8 = 1;
    if (lVar14 == 0) goto LAB_1e5dce32e08;
  }
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x278);
  for (lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270); lVar24 != lVar14; lVar24 = lVar24 + 0x10) {
    plVar25 = *(longlong **)(lVar24 + 8);
    if ((char)plVar25[2] != '\0') {
      (**(code **)(*plVar25 + 0x60))(plVar25,&local_11a0);
      lVar21 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((local_119c < *(float *)(lVar21 + 0x244)) &&
           (*(float *)(lVar21 + 0x23c) <= local_1194 && local_1194 != *(float *)(lVar21 + 0x23c)))
          && (local_11a0 < *(float *)(lVar21 + 0x240))) &&
         (*(float *)(lVar21 + 0x238) <= local_1198 && local_1198 != *(float *)(lVar21 + 0x238))) {
        FUN_1e5dce30140(plVar25,*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880));
      }
    }
  }
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x2a8);
  for (lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x2a0); lVar24 != lVar14; lVar24 = lVar24 + 0x10) {
    plVar25 = *(longlong **)(lVar24 + 8);
    if ((char)plVar25[2] != '\0') {
      (**(code **)(*plVar25 + 0x60))(plVar25,&local_1190);
      lVar21 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((local_118c < *(float *)(lVar21 + 0x244)) &&
          (*(float *)(lVar21 + 0x23c) <= local_1184 && local_1184 != *(float *)(lVar21 + 0x23c))) &&
         ((local_1190 < *(float *)(lVar21 + 0x240) &&
          (*(float *)(lVar21 + 0x238) <= local_1188 && local_1188 != *(float *)(lVar21 + 0x238)))))
      {
        lVar21 = *(longlong *)(DAT_1e5dd76b7c0 + 0x880);
        FUN_1e5dcdfc560(lVar21 + 0xa8,lVar21,7);
        FUN_1e5dce30a20(plVar25,lVar21,(int)plVar25[6],0);
      }
    }
  }
  puVar15 = (undefined8 *)(DAT_1e5dd76b7c0 + 0x2b8);
  if ((*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) &&
     (lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x58))(), lVar14 != 0)) {
    puVar15 = (undefined8 *)(lVar14 + 0x28);
  }
  plVar25 = (longlong *)puVar15[1];
  for (plVar16 = (longlong *)*puVar15; plVar16 != plVar25; plVar16 = plVar16 + 1) {
    plVar20 = (longlong *)*plVar16;
    if ((char)plVar20[2] != '\0') {
      (**(code **)(*plVar20 + 0x60))(plVar20,&local_11b8);
      lVar14 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((local_11b8._4_4_ < *(float *)(lVar14 + 0x244)) &&
           (*(float *)(lVar14 + 0x23c) <= uStack_11b0._4_4_ &&
            uStack_11b0._4_4_ != *(float *)(lVar14 + 0x23c))) &&
          ((float)local_11b8 < *(float *)(lVar14 + 0x240))) &&
         (*(float *)(lVar14 + 0x238) <= (float)uStack_11b0 &&
          (float)uStack_11b0 != *(float *)(lVar14 + 0x238))) {
        (**(code **)(*plVar20 + 0x18))(plVar20,*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880));
      }
    }
  }
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x2a8);
  iVar30 = 6;
  plVar25 = local_1178[0];
  for (lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x2a0); lVar24 != lVar14; lVar24 = lVar24 + 0x10) {
    plVar16 = *(longlong **)(lVar24 + 8);
    local_1178[0] = plVar25;
    if ((char)plVar16[2] != '\0') {
      (**(code **)(*plVar16 + 0x60))(plVar16,&local_11c8);
      lVar21 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((local_11c8._4_4_ < *(float *)(lVar21 + 0x244)) &&
          (*(float *)(lVar21 + 0x23c) <= uStack_11c0._4_4_ &&
           uStack_11c0._4_4_ != *(float *)(lVar21 + 0x23c))) &&
         (((float)local_11c8 < *(float *)(lVar21 + 0x240) &&
          (*(float *)(lVar21 + 0x238) <= (float)uStack_11c0 &&
           (float)uStack_11c0 != *(float *)(lVar21 + 0x238))))) {
        lVar21 = *(longlong *)(lVar24 + 8);
        lVar5 = *(longlong *)(*(longlong *)(lVar21 + 0x20) + 0x28);
        if (((*(char *)(lVar5 + 0x80) != '\0') && (*(char *)(lVar5 + 0x11) != '\0')) ||
           ((lVar5 = *(longlong *)(*(longlong *)(lVar21 + 0x28) + 0x28),
            *(char *)(lVar5 + 0x80) != '\0' && (*(char *)(lVar5 + 0x11) != '\0')))) {
          lVar5 = *(longlong *)(DAT_1e5dd76b7c0 + 0x880);
          FUN_1e5dcdfc560(lVar5 + 0xa8,lVar5,6);
          FUN_1e5dce30a20(lVar21,lVar5,*(undefined4 *)(lVar21 + 0x34),0x40600000);
        }
      }
    }
    plVar25 = local_1178[0];
  }
  if (!bVar8) {
    if ((*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) &&
       (lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x50))(), lVar14 != 0)) {
      plVar25 = *(longlong **)(lVar14 + 0x18);
    }
    if ((*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) &&
       (lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x48))(), lVar14 != 0)) {
      plVar25 = *(longlong **)(lVar14 + 0x18);
    }
    if (((plVar25 != (longlong *)0x0) && (*(char *)((longlong)plVar25 + 0x11) == '\0')) &&
       (cVar9 = FUN_1e5dce2eb40(plVar25), cVar9 != '\0')) {
      (**(code **)(*plVar25 + 0x18))(plVar25,*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880));
    }
  }
  puVar15 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x798);
  for (puVar22 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x790); puVar22 != puVar15;
      puVar22 = puVar22 + 1) {
    (**(code **)(*(longlong *)*puVar22 + 8))
              ((longlong *)*puVar22,*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880));
  }
  plVar25 = *(longlong **)(DAT_1e5dd76b7c0 + 0x498);
  if ((plVar25 != (longlong *)0x0) &&
     (cVar9 = (**(code **)(*plVar25 + 0x18))(plVar25,local_1178), cVar9 == '\0')) {
    *(undefined8 *)(DAT_1e5dd76b7c0 + 0x498) = 0;
  }
  plVar25 = (longlong *)0x0;
  lVar14 = DAT_1e5dd76b7c0 + 0x4a0;
  if (*(char *)(DAT_1e5dd76b7c0 + 0x4b0) == '\0') {
    FUN_1e5dce3a570(lVar14,local_1178);
  }
  else {
    lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x4a8);
    lVar21 = (longlong)*(int *)(lVar24 + 0x5c);
    if ((*(char *)(lVar21 + 0xe50 + DAT_1e5dd3ea8c8) == '\0') ||
       (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar21 * 4) < 0.0)) {
      if ((*(float *)(DAT_1e5dd76b7c0 + 0x4c8) != *(float *)(DAT_1e5dd76b7c0 + 0x4d0)) ||
         (*(float *)(DAT_1e5dd76b7c0 + 0x4cc) != *(float *)(DAT_1e5dd76b7c0 + 0x4d4))) {
        *(undefined1 *)(lVar24 + 0x828) = 1;
        *(uint *)(lVar24 + 0x82c) = *(uint *)(lVar24 + 0x82c) | 1;
      }
      *(undefined1 *)(DAT_1e5dd76b7c0 + 0x4b0) = 0;
    }
    else {
      puVar15 = (undefined8 *)FUN_1e5dcdd4760(local_res10,lVar21,0xbf800000);
      uVar13 = *puVar15;
      fVar32 = *(float *)(lVar14 + 0x14);
      *(undefined8 *)(lVar14 + 0x38) = uVar13;
      fVar31 = *(float *)(lVar14 + 0x30) - fVar32 * (float)uVar13;
      fVar33 = *(float *)(lVar14 + 0x34) - fVar32 * *(float *)(lVar14 + 0x3c);
      *(float *)(lVar14 + 0x28) = fVar31;
      *(float *)(lVar14 + 0x2c) = fVar33;
      fVar33 = -fVar33;
      fVar31 = -fVar31;
      if (fVar32 == 0.0) {
        fVar32 = 0.0;
      }
      else {
        fVar32 = 1.0 / fVar32;
      }
      fVar2 = *(float *)(*(longlong *)(lVar14 + 0x40) + 0xc);
      fVar3 = *(float *)(*(longlong *)(lVar14 + 0x40) + 0x10);
      *(float *)(lVar14 + 0x18) = -fVar31 * fVar32;
      *(float *)(lVar14 + 0x1c) = -fVar33 * fVar32;
      *(float *)(lVar14 + 0x20) = (fVar2 - fVar31) * fVar32;
      *(float *)(lVar14 + 0x24) = (fVar3 - fVar33) * fVar32;
    }
  }
  if (*(longlong *)(DAT_1e5dd76b7c0 + 0x498) == 0) {
    plVar16 = (longlong *)(DAT_1e5dd76b7c0 + 0x688);
    iVar10 = (**(code **)(*plVar16 + 0x10))(plVar16,local_1178);
    if (iVar10 == 1) {
      *(longlong **)(DAT_1e5dd76b7c0 + 0x498) = plVar16;
      plVar16 = plVar25;
    }
    else {
      if (iVar10 != 2) {
        plVar16 = plVar25;
      }
      plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x6b0);
      iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
      if (iVar10 == 1) {
LAB_1e5dce33435:
        *(longlong **)(DAT_1e5dd76b7c0 + 0x498) = plVar20;
      }
      else {
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
        plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x578);
        iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
        plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x5d8);
        iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
        plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x6e0);
        iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
        plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x738);
        iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
        plVar20 = (longlong *)(DAT_1e5dd76b7c0 + 0x610);
        iVar10 = (**(code **)(*plVar20 + 0x10))(plVar20,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar20;
        }
      }
      if (plVar16 != (longlong *)0x0) {
        uVar11 = (**(code **)(*plVar16 + 0x28))(plVar16);
        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar11;
      }
    }
    if ((*(longlong *)(DAT_1e5dd76b7c0 + 0x498) != 0) && (plVar16 != (longlong *)0x0)) {
      (**(code **)(*plVar16 + 0x20))(plVar16);
    }
  }
  if (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) {
    uVar11 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x28))();
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar11;
  }
  FUN_1e5dce3d0d0(DAT_1e5dd76b7c0 + 0x610,*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880));
  if (local_1150 != 0) {
    if (*(int *)(local_1150 + 0x20) == 1) {
      if (((char)local_res8 == '\0') && (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0)
         ) {
        lVar14 = (**(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x50))();
        if (lVar14 != 0) {
          local_11b8 = 0;
          uStack_11b0 = 0;
          local_11a8 = 0;
          if ((local_1150 != 0) && (*(int *)(local_1150 + 0x20) == 1)) {
            in_stack_ffffffffffffee18 = in_stack_ffffffffffffee18 & 0xffffffffffffff00;
            FUN_1e5dce34ba0(*(undefined8 *)(local_1150 + 8),local_1150 + 0x70,&local_11b8,1,
                            in_stack_ffffffffffffee18);
            plVar16 = plVar25;
            if (uStack_11b0 - local_11b8 >> 3 != 0) {
              do {
                FUN_1e5dce30400(*(undefined8 *)(local_11b8 + (longlong)plVar16 * 8),&local_11b8);
                plVar16 = (longlong *)((longlong)plVar16 + 1);
              } while (plVar16 < (longlong *)(uStack_11b0 - local_11b8 >> 3));
            }
          }
          lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x278);
          for (lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270); lVar24 != lVar14;
              lVar24 = lVar24 + 0x10) {
            lVar21 = thunk_FUN_1e5dd09e960(local_11b8,uStack_11b0);
            if (lVar21 != uStack_11b0) goto joined_r0x01e5dce336ad;
          }
          goto LAB_1e5dce33743;
        }
      }
    }
    else {
      for (puVar15 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x270);
          (puVar15 != *(undefined8 **)(DAT_1e5dd76b7c0 + 0x278) && (puVar15[1] != local_1150));
          puVar15 = puVar15 + 2) {
      }
      puVar19 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x278);
      puVar22 = puVar15 + 2;
      if ((puVar15 != puVar22) && (puVar26 = puVar22, puVar29 = puVar15, puVar22 != puVar19)) {
        do {
          puVar27 = puVar26 + -2;
          puVar28 = puVar19;
          if (puVar29 == puVar27) break;
          uVar13 = *puVar29;
          uVar7 = puVar29[1];
          uVar11 = *(undefined4 *)((longlong)puVar26 + -0xc);
          uVar12 = *(undefined4 *)(puVar26 + -1);
          uVar6 = *(undefined4 *)((longlong)puVar26 + -4);
          *(undefined4 *)puVar29 = *(undefined4 *)puVar27;
          *(undefined4 *)((longlong)puVar29 + 4) = uVar11;
          *(undefined4 *)(puVar29 + 1) = uVar12;
          *(undefined4 *)((longlong)puVar29 + 0xc) = uVar6;
          *puVar27 = uVar13;
          puVar26[-1] = uVar7;
          puVar29 = puVar29 + 2;
          puVar26 = puVar27;
        } while (puVar29 != puVar27);
        do {
          puVar26 = puVar28 + -2;
          if (puVar22 == puVar26) break;
          uVar13 = *puVar22;
          uVar7 = puVar22[1];
          uVar11 = *(undefined4 *)((longlong)puVar28 + -0xc);
          uVar12 = *(undefined4 *)(puVar28 + -1);
          uVar6 = *(undefined4 *)((longlong)puVar28 + -4);
          *(undefined4 *)puVar22 = *(undefined4 *)puVar26;
          *(undefined4 *)((longlong)puVar22 + 4) = uVar11;
          *(undefined4 *)(puVar22 + 1) = uVar12;
          *(undefined4 *)((longlong)puVar22 + 0xc) = uVar6;
          *puVar26 = uVar13;
          puVar28[-1] = uVar7;
          puVar22 = puVar22 + 2;
          puVar28 = puVar26;
        } while (puVar22 != puVar26);
        if (puVar15 != puVar19) {
          do {
            puVar22 = puVar19 + -2;
            if (puVar15 == puVar22) break;
            uVar13 = *puVar15;
            uVar7 = puVar15[1];
            uVar11 = *(undefined4 *)((longlong)puVar19 + -0xc);
            uVar12 = *(undefined4 *)(puVar19 + -1);
            uVar6 = *(undefined4 *)((longlong)puVar19 + -4);
            *(undefined4 *)puVar15 = *(undefined4 *)puVar22;
            *(undefined4 *)((longlong)puVar15 + 4) = uVar11;
            *(undefined4 *)(puVar15 + 1) = uVar12;
            *(undefined4 *)((longlong)puVar15 + 0xc) = uVar6;
            *puVar22 = uVar13;
            puVar19[-1] = uVar7;
            puVar15 = puVar15 + 2;
            puVar19 = puVar22;
          } while (puVar15 != puVar22);
        }
      }
    }
  }
  if ((*(byte *)(DAT_1e5dd76b7c0 + 0x82c) & 6) == 0) goto LAB_1e5dce33825;
  goto LAB_1e5dce3357b;
  while ((plVar16 = (longlong *)(lVar14 + -8), lVar14 = lVar21, *plVar16 == 0 ||
         (*(int *)(*plVar16 + 0x20) != 1))) {
joined_r0x01e5dce3378e:
    lVar21 = lVar14 + -0x10;
    if (lVar24 == lVar21) goto LAB_1e5dce33809;
  }
  lVar14 = lVar21 - lVar24 >> 4;
  FUN_1e5dce40bd0(&local_10e8,lVar14);
  in_stack_ffffffffffffee18 = lVar14 + 1;
  in_stack_ffffffffffffee20 = local_10e8;
  in_stack_ffffffffffffee28 = local_10e0;
  plVar16 = (longlong *)
            FUN_1e5dce414c0(&local_11c8,lVar24,lVar21,&LAB_1e5dce2f310,in_stack_ffffffffffffee18,
                            local_10e8,local_10e0);
  lVar24 = *plVar16;
  if (0x100 < local_10e0) {
    FUN_1e5dcd2e250(local_10e8);
  }
  goto LAB_1e5dce33809;
  while( true ) {
    lVar21 = thunk_FUN_1e5dd09e960(local_11b8);
    if (lVar21 == uStack_11b0) break;
joined_r0x01e5dce336ad:
    lVar14 = lVar14 + -0x10;
    if (lVar24 == lVar14) goto LAB_1e5dce33743;
  }
  lVar21 = lVar14 - lVar24 >> 4;
  FUN_1e5dce40bd0(&local_10e8,lVar21);
  in_stack_ffffffffffffee18 = lVar21 + 1;
  in_stack_ffffffffffffee20 = local_10e8;
  in_stack_ffffffffffffee28 = local_10e0;
  FUN_1e5dce41240(&local_11c8,lVar24,lVar14,&local_11b8,in_stack_ffffffffffffee18,local_10e8,
                  local_10e0);
  if (0x100 < local_10e0) {
    FUN_1e5dcd2e250(local_10e8);
  }
LAB_1e5dce33743:
  if (local_11b8 != 0) {
    if ((0xfff < (local_11a8 - local_11b8 & 0xfffffffffffffff8U)) &&
       (0x1f < (local_11b8 - *(longlong *)(local_11b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dce3357b:
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x278);
  for (lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270); lVar24 != lVar14; lVar24 = lVar24 + 0x10) {
    if ((*(longlong *)(lVar24 + 8) == 0) || (*(int *)(*(longlong *)(lVar24 + 8) + 0x20) != 1))
    goto joined_r0x01e5dce3378e;
  }
LAB_1e5dce33809:
  FUN_1e5dce40980(*(longlong *)(DAT_1e5dd76b7c0 + 0x270),lVar24,
                  lVar24 - *(longlong *)(DAT_1e5dd76b7c0 + 0x270) >> 4,DAT_1e5dd76b7c0);
LAB_1e5dce33825:
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x278);
  lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270);
  lVar21 = lVar14 - lVar24 >> 4;
  if (lVar21 < 0x21) {
    uVar11 = FUN_1e5dce40ae0(lVar24,lVar14);
  }
  else {
    FUN_1e5dce40bd0(&local_10e8,lVar21 - (lVar21 - (lVar14 - lVar24 >> 0x3f) >> 1));
    in_stack_ffffffffffffee20 =
         CONCAT71((int7)((ulonglong)in_stack_ffffffffffffee20 >> 8),(char)local_res8);
    in_stack_ffffffffffffee18 = local_10e0;
    uVar11 = FUN_1e5dce40c80(lVar24,lVar14,lVar21,local_10e8,local_10e0,in_stack_ffffffffffffee20);
    if (0x100 < local_10e0) {
      uVar11 = FUN_1e5dcd2e250(local_10e8);
    }
  }
  plVar16 = plVar25;
  for (lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270);
      lVar14 != *(longlong *)(DAT_1e5dd76b7c0 + 0x278); lVar14 = lVar14 + 0x10) {
    plVar20 = (longlong *)((longlong)plVar16 + 1);
    if (*(char *)(*(longlong *)(lVar14 + 8) + 0x10) == '\0') {
      plVar20 = plVar16;
    }
    plVar16 = plVar20;
  }
  uVar23 = *(uint *)(*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xac);
  FUN_1e5dce2f320(uVar11,*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xa8,uVar23 + 4 + (int)plVar16 * 5
                 );
  local_res8 = (ulonglong)uVar23;
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270);
  while (((lVar14 != *(longlong *)(DAT_1e5dd76b7c0 + 0x278) && (*(longlong *)(lVar14 + 8) != 0)) &&
         (*(int *)(*(longlong *)(lVar14 + 8) + 0x20) == 1))) {
    lVar14 = lVar14 + 0x10;
  }
  lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x270);
  if (lVar24 != lVar14) {
    do {
      FUN_1e5dce34170(&local_11c8,*(undefined8 *)(lVar24 + 8));
      lVar24 = lVar24 + 0x10;
    } while (lVar24 != lVar14);
    uVar23 = (uint)local_res8;
  }
  do {
    FUN_1e5dce2f480(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),iVar30,uVar23);
    uVar35 = (uint)(in_stack_ffffffffffffee18 >> 0x20);
    uVar36 = (uint)((ulonglong)in_stack_ffffffffffffee20 >> 0x20);
    uVar23 = (uint)local_res8 + 1;
    local_res8 = (ulonglong)uVar23;
    iVar30 = iVar30 + 1;
  } while (iVar30 != 10);
  lVar24 = *(longlong *)(DAT_1e5dd76b7c0 + 0x278);
  if (lVar14 != lVar24) {
    do {
      FUN_1e5dce34170(&local_11c8,*(undefined8 *)(lVar14 + 8));
      uVar35 = (uint)(in_stack_ffffffffffffee18 >> 0x20);
      uVar36 = (uint)((ulonglong)in_stack_ffffffffffffee20 >> 0x20);
      lVar14 = lVar14 + 0x10;
    } while (lVar14 != lVar24);
  }
  FUN_1e5dcdfc560(*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xa8,
                  *(longlong *)(DAT_1e5dd76b7c0 + 0x880),2);
  fVar34 = 1.0 / *(float *)(DAT_1e5dd76b7c0 + 0x370);
  fVar32 = *(float *)(DAT_1e5dd76b7c0 + 0x368);
  fVar31 = *(float *)(DAT_1e5dd76b7c0 + 0x36c);
  uVar11 = FUN_1e5dcdc7170(&local_11c8);
  fVar33 = *(float *)(DAT_1e5dd76b7c0 + 0x380);
  fVar2 = *(float *)(DAT_1e5dd76b7c0 + 0x378);
  fVar3 = *(float *)(DAT_1e5dd76b7c0 + 900);
  fVar4 = *(float *)(DAT_1e5dd76b7c0 + 0x37c);
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  lVar24 = (ulonglong)uVar36 << 0x20;
  lVar14 = (ulonglong)uVar35 << 0x20;
  FUN_1e5dcdf9fb0(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),local_res10,&local_res8,uVar12,lVar14,
                  lVar24);
  for (fVar32 = (float)FUN_1e5dd167440(fVar34 * fVar32,0x42000000); fVar32 < fVar33 - fVar2;
      fVar32 = fVar32 + 32.0) {
    lVar14 = CONCAT44((int)((ulonglong)lVar14 >> 0x20),0x3f800000);
    FUN_1e5dcdf9d50(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),local_res10,&local_res8,uVar11,lVar14);
  }
  for (fVar32 = (float)FUN_1e5dd167440(fVar34 * fVar31,0x42000000); fVar32 < fVar3 - fVar4;
      fVar32 = fVar32 + 32.0) {
    lVar14 = CONCAT44((int)((ulonglong)lVar14 >> 0x20),0x3f800000);
    FUN_1e5dcdf9d50(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),local_res10,&local_res8,uVar11,lVar14);
  }
  uVar11 = FUN_1e5dcdfc560(*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xa8,
                           *(longlong *)(DAT_1e5dd76b7c0 + 0x880),0);
  iVar30 = *(int *)(*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xac);
  FUN_1e5dce2f320(uVar11,*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xa8,iVar30 + 3);
  FUN_1e5dce2f480(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),3,iVar30);
  FUN_1e5dce2f480(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),4,iVar30 + 1);
  FUN_1e5dce2f480(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),1,iVar30 + 2);
  FUN_1e5dce34560(&local_res8,iVar30);
  FUN_1e5dce34560(&local_res8,iVar30 + 1);
  FUN_1e5dce34560(&local_res8,iVar30 + 2);
  FUN_1e5dcc36590(DAT_1e5dd76b7c0 + 0x310,DAT_1e5dd76b7c0 + 0x2f8);
  uVar35 = (uint)((ulonglong)lVar14 >> 0x20);
  uVar23 = (uint)((ulonglong)lVar24 >> 0x20);
  uVar11 = (undefined4)(in_stack_ffffffffffffee28 >> 0x20);
  plVar16 = *(longlong **)(DAT_1e5dd76b7c0 + 0x318);
  for (plVar20 = *(longlong **)(DAT_1e5dd76b7c0 + 0x310); plVar20 != plVar16; plVar20 = plVar20 + 1)
  {
    plVar18 = (longlong *)*plVar20;
    lVar21 = thunk_FUN_1e5dd09e960
                       (*(undefined8 *)(DAT_1e5dd76b7c0 + 0x2f8),
                        *(undefined8 *)(DAT_1e5dd76b7c0 + 0x300),plVar18);
    if ((lVar21 != *(longlong *)(DAT_1e5dd76b7c0 + 0x300)) && ((int)plVar18[2] == 0)) {
      fVar32 = 0.0;
      if (0.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x18)) {
        fVar32 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
      }
      fVar32 = fVar32 + *(float *)((longlong)plVar18 + 0x14);
      *(float *)((longlong)plVar18 + 0x14) = fVar32;
      if (*(float *)(plVar18 + 3) <= fVar32) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_1e5dce39c40(plVar18);
      }
      else {
        (**(code **)(*plVar18 + 0x20))(plVar18,fVar32 / *(float *)(plVar18 + 3));
      }
    }
    uVar35 = (uint)((ulonglong)lVar14 >> 0x20);
    uVar23 = (uint)((ulonglong)lVar24 >> 0x20);
    uVar11 = (undefined4)(in_stack_ffffffffffffee28 >> 0x20);
  }
  FUN_1e5dcdfc1e0(*(longlong *)(DAT_1e5dd76b7c0 + 0x880) + 0xa8);
  if (*(char *)(DAT_1e5dd76b7c0 + 0x3d8) != '\0') {
    FUN_1e5dce27500(DAT_1e5dd76b7c0 + 0x328);
  }
  lVar14 = *(longlong *)(DAT_1e5dd76b7c0 + 0x880);
  uVar12 = *(undefined4 *)(lVar14 + 0xa8);
  *(undefined4 *)(lVar14 + 0xa8) = *(undefined4 *)(DAT_1e5dd76b7c0 + 0x890);
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x890) = uVar12;
  uVar12 = *(undefined4 *)(lVar14 + 0xac);
  *(undefined4 *)(lVar14 + 0xac) = *(undefined4 *)(DAT_1e5dd76b7c0 + 0x894);
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x894) = uVar12;
  uVar12 = *(undefined4 *)(DAT_1e5dd76b7c0 + 0x898);
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x898) = *(undefined4 *)(lVar14 + 0xb0);
  *(undefined4 *)(lVar14 + 0xb0) = uVar12;
  uVar12 = *(undefined4 *)(DAT_1e5dd76b7c0 + 0x89c);
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x89c) = *(undefined4 *)(lVar14 + 0xb4);
  *(undefined4 *)(lVar14 + 0xb4) = uVar12;
  uVar13 = *(undefined8 *)(DAT_1e5dd76b7c0 + 0x8a0);
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x8a0) = *(undefined8 *)(lVar14 + 0xb8);
  *(undefined8 *)(lVar14 + 0xb8) = uVar13;
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  uVar13 = CONCAT44(uVar11,0x3f800000);
  lVar24 = (ulonglong)uVar23 << 0x20;
  lVar14 = (ulonglong)uVar35 << 0x20;
  FUN_1e5dcdf9eb0(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),local_res10,&local_res8,uVar12,lVar14,
                  lVar24,uVar13);
  uVar23 = (uint)((ulonglong)lVar14 >> 0x20);
  uVar35 = (uint)((ulonglong)lVar24 >> 0x20);
  uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = FUN_1e5dcdc7170(&local_11c8);
  FUN_1e5dcdf9eb0(*(undefined8 *)(DAT_1e5dd76b7c0 + 0x880),DAT_1e5dd76b7c0 + 0x33c,
                  DAT_1e5dd76b7c0 + 0x344,uVar11,(ulonglong)uVar23 << 0x20,(ulonglong)uVar35 << 0x20
                  ,CONCAT44(uVar12,0x3f800000));
  piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  if (((*(longlong *)(DAT_1e5dd76b7c0 + 0x498) == 0) && (*(char *)(DAT_1e5dd76b7c0 + 0x74) != '\0'))
     && (*(longlong *)(DAT_1e5dd76b7c0 + 0x848) != *(longlong *)(DAT_1e5dd76b7c0 + 0x850))) {
    plVar16 = *(longlong **)(DAT_1e5dd76b7c0 + 0x2c0);
    for (plVar20 = *(longlong **)(DAT_1e5dd76b7c0 + 0x2b8); plVar20 != plVar16;
        plVar20 = plVar20 + 1) {
      *(undefined1 *)(*plVar20 + 0x11) = 0;
    }
    if (*(longlong *)(DAT_1e5dd76b7c0 + 0x2b8) != *(longlong *)(DAT_1e5dd76b7c0 + 0x2c0)) {
      *(longlong *)(DAT_1e5dd76b7c0 + 0x2c0) = *(longlong *)(DAT_1e5dd76b7c0 + 0x2b8);
    }
    plVar16 = *(longlong **)(DAT_1e5dd76b7c0 + 0x850);
    for (plVar20 = *(longlong **)(DAT_1e5dd76b7c0 + 0x848); plVar20 != plVar16;
        plVar20 = plVar20 + 2) {
      lVar14 = *plVar20;
      iVar30 = (int)plVar20[1];
      if (iVar30 == 1) {
        for (plVar17 = *(longlong **)(DAT_1e5dd76b7c0 + 0x270);
            (plVar18 = plVar25, plVar17 != *(longlong **)(DAT_1e5dd76b7c0 + 0x278) &&
            (plVar18 = (longlong *)plVar17[1], *plVar17 != lVar14)); plVar17 = plVar17 + 2) {
        }
LAB_1e5dce33fe0:
        if (plVar18 != (longlong *)0x0) {
          FUN_1e5dcc4d040(DAT_1e5dd76b7c0 + 0x2b8,&local_res8);
          *(undefined1 *)((longlong)plVar18 + 0x11) = 1;
        }
      }
      else {
        if (iVar30 == 2) {
          plVar18 = (longlong *)FUN_1e5dce35590(DAT_1e5dd76b7c0,lVar14);
          goto LAB_1e5dce33fe0;
        }
        if (iVar30 == 3) {
          plVar18 = (longlong *)FUN_1e5dce35520(DAT_1e5dd76b7c0,lVar14);
          goto LAB_1e5dce33fe0;
        }
      }
    }
  }
  _Size = *(longlong *)(DAT_1e5dd76b7c0 + 0x2d8) - (longlong)*(void **)(DAT_1e5dd76b7c0 + 0x2d0);
  if ((_Size != *(longlong *)(DAT_1e5dd76b7c0 + 0x2c0) -
                (longlong)*(void **)(DAT_1e5dd76b7c0 + 0x2b8)) ||
     (iVar30 = memcmp(*(void **)(DAT_1e5dd76b7c0 + 0x2d0),*(void **)(DAT_1e5dd76b7c0 + 0x2b8),_Size)
     , iVar30 != 0)) {
    *(undefined1 *)(DAT_1e5dd76b7c0 + 0x828) = 1;
    *(uint *)(DAT_1e5dd76b7c0 + 0x82c) = *(uint *)(DAT_1e5dd76b7c0 + 0x82c) | 8;
  }
  if ((*(char *)(DAT_1e5dd76b7c0 + 0x828) != '\0') && (*(longlong *)(DAT_1e5dd76b7c0 + 0x498) == 0))
  {
    FUN_1e5dce35600(DAT_1e5dd76b7c0);
  }
  *(undefined8 *)(DAT_1e5dd76b7c0 + 0x880) = 0;
  *(undefined1 *)(DAT_1e5dd76b7c0 + 0x74) = 0;
  return;
}

