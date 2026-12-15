/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3b5b0
 * RVA: 0x23B5B0
 * Ghidra symbol: FUN_1e5dce3b5b0
 * Signature: undefined FUN_1e5dce3b5b0(void)
 */

ulonglong FUN_1e5dce3b5b0(longlong param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_res8 [8];
  
  if (*(char *)(param_1 + 0x11) == '\0') goto LAB_1e5dce3b713;
  *(undefined1 *)(param_1 + 0x11) = 0;
  lVar5 = *(longlong *)(param_1 + 0x18);
  if ((((*(float *)(lVar5 + 0x24) != *(float *)(param_1 + 0x20)) ||
       (*(float *)(lVar5 + 0x28) != *(float *)(param_1 + 0x24))) ||
      (*(float *)(lVar5 + 0x70) != *(float *)(param_1 + 0x30))) ||
     (*(float *)(lVar5 + 0x74) != *(float *)(param_1 + 0x34))) {
    lVar4 = *(longlong *)(param_1 + 8);
    *(uint *)(lVar4 + 0x82c) = *(uint *)(lVar4 + 0x82c) | 0x42;
    *(undefined1 *)(lVar4 + 0x828) = 1;
    if (lVar5 != 0) {
      for (plVar2 = *(longlong **)(lVar4 + 0x830); plVar2 != *(longlong **)(lVar4 + 0x838);
          plVar2 = plVar2 + 5) {
        if (*plVar2 == *(longlong *)(lVar5 + 0x18)) goto LAB_1e5dce3b646;
      }
      plVar2 = (longlong *)0x0;
LAB_1e5dce3b646:
      *(uint *)((longlong)plVar2 + 0x24) = *(uint *)((longlong)plVar2 + 0x24) | 0x42;
      *(undefined1 *)((longlong)plVar2 + 0x22) = 1;
    }
  }
  lVar5 = *(longlong *)(param_1 + 0x18);
  if ((*(float *)(lVar5 + 0x2c) - *(float *)(lVar5 + 0x24) ==
       *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x20)) &&
     (*(float *)(lVar5 + 0x30) - *(float *)(lVar5 + 0x28) ==
      *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x24))) {
    if ((*(float *)(lVar5 + 0x78) - *(float *)(lVar5 + 0x70) !=
         *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x30)) ||
       (*(float *)(lVar5 + 0x7c) - *(float *)(lVar5 + 0x74) !=
        *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x34))) goto LAB_1e5dce3b6c1;
  }
  else {
LAB_1e5dce3b6c1:
    lVar4 = *(longlong *)(param_1 + 8);
    *(uint *)(lVar4 + 0x82c) = *(uint *)(lVar4 + 0x82c) | 0x44;
    *(undefined1 *)(lVar4 + 0x828) = 1;
    if (lVar5 != 0) {
      for (plVar2 = *(longlong **)(lVar4 + 0x830); plVar2 != *(longlong **)(lVar4 + 0x838);
          plVar2 = plVar2 + 5) {
        if (*plVar2 == *(longlong *)(lVar5 + 0x18)) goto LAB_1e5dce3b700;
      }
      plVar2 = (longlong *)0x0;
LAB_1e5dce3b700:
      *(uint *)((longlong)plVar2 + 0x24) = *(uint *)((longlong)plVar2 + 0x24) | 0x44;
      *(undefined1 *)((longlong)plVar2 + 0x22) = 1;
    }
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
LAB_1e5dce3b713:
  if (*(char *)(param_1 + 0x10) == '\0') {
    return (ulonglong)(param_1 + 0x18) & 0xffffffffffffff00;
  }
  lVar5 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(param_2 + 0x28) == lVar5) {
    fVar9 = 0.0;
    pfVar3 = (float *)FUN_1e5dcdd4760(local_res8,0);
    fVar11 = *(float *)(param_1 + 0x48);
    fVar7 = *pfVar3;
    fVar12 = pfVar3[1];
    *(float *)(param_1 + 0x50) = fVar7;
    *(float *)(param_1 + 0x54) = fVar12;
    lVar4 = lVar5;
    if ((fVar11 == fVar9) &&
       (fVar8 = *(float *)(lVar5 + 0x2c) - *(float *)(lVar5 + 0x24),
       *(float *)(param_1 + 0x40) != fVar8)) {
      lVar4 = *(longlong *)(param_1 + 0x18);
      *(float *)(param_1 + 0x48) = fVar8;
      fVar11 = fVar8;
    }
    fVar8 = *(float *)(param_1 + 0x4c);
    if ((fVar8 == fVar9) &&
       (fVar9 = *(float *)(lVar5 + 0x30) - *(float *)(lVar5 + 0x28),
       *(float *)(param_1 + 0x44) != fVar9)) {
      *(float *)(param_1 + 0x4c) = fVar9;
      lVar5 = lVar4;
      fVar8 = fVar9;
    }
    fVar9 = *(float *)(param_1 + 0x20);
    fVar13 = *(float *)(param_1 + 0x28);
    fVar14 = *(float *)(param_1 + 0x2c);
    bVar1 = *(byte *)(param_1 + 0x58);
    fVar10 = (*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x24)) -
             (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x34));
    fVar6 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x30);
    if (fVar8 <= fVar10) {
      fVar8 = fVar10;
    }
    fVar10 = (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x20)) - fVar6;
    if (fVar11 <= fVar10) {
      fVar11 = fVar10;
    }
    fVar10 = *(float *)(param_1 + 0x24);
    if ((bVar1 & 1) != 0) {
      fVar6 = (float)FUN_1e5dce2f2d0(fVar6,fVar12 + *(float *)(param_1 + 0x24));
      fVar10 = fVar14 - fVar8;
      if (fVar6 <= fVar14 - fVar8) {
        fVar10 = fVar6;
      }
    }
    if ((bVar1 & 2) != 0) {
      fVar6 = (float)FUN_1e5dce2f2d0(fVar6,fVar12 + fVar14);
      fVar14 = fVar8 + fVar10;
      if (fVar8 + fVar10 <= fVar6) {
        fVar14 = fVar6;
      }
    }
    if ((bVar1 & 4) != 0) {
      fVar6 = (float)FUN_1e5dce2f2d0(fVar6,fVar7 + fVar9);
      fVar9 = fVar13 - fVar11;
      if (fVar6 <= fVar13 - fVar11) {
        fVar9 = fVar6;
      }
    }
    if ((bVar1 & 8) != 0) {
      fVar7 = (float)FUN_1e5dce2f2d0(fVar6,fVar7 + fVar13);
      fVar13 = fVar11 + fVar9;
      if (fVar11 + fVar9 <= fVar7) {
        fVar13 = fVar7;
      }
    }
    fVar9 = (float)(int)fVar9;
    fVar12 = (float)(int)fVar10;
    fVar7 = (float)(int)fVar13;
    fVar11 = (float)(int)fVar14;
    *(float *)(param_1 + 0x40) = fVar7 - fVar9;
    *(float *)(param_1 + 0x44) = fVar11 - fVar12;
    *(float *)(lVar5 + 0x24) = fVar9;
    *(float *)(lVar5 + 0x28) = fVar12;
    *(float *)(lVar5 + 0x2c) = fVar7;
    *(float *)(lVar5 + 0x30) = fVar11;
    lVar5 = *(longlong *)(param_1 + 0x18);
    *(float *)(lVar5 + 0x70) = fVar9;
    *(float *)(lVar5 + 0x74) = fVar12;
    *(float *)(lVar5 + 0x78) = fVar7;
    *(float *)(lVar5 + 0x7c) = fVar11;
    *(float *)(*(longlong *)(param_1 + 0x18) + 0x70) =
         *(float *)(*(longlong *)(param_1 + 0x18) + 0x70) -
         (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x30));
    *(float *)(*(longlong *)(param_1 + 0x18) + 0x74) =
         *(float *)(*(longlong *)(param_1 + 0x18) + 0x74) -
         (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x34));
    *(float *)(*(longlong *)(param_1 + 0x18) + 0x78) =
         *(float *)(*(longlong *)(param_1 + 0x18) + 0x78) -
         (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x38));
    *(float *)(*(longlong *)(param_1 + 0x18) + 0x7c) =
         *(float *)(*(longlong *)(param_1 + 0x18) + 0x7c) -
         (*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x3c));
  }
  else if (*(longlong *)(param_2 + 0x28) == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0x100;
    return 1;
  }
  return (ulonglong)*(byte *)(param_1 + 0x10);
}

