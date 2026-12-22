/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce694e0
 * RVA: 0x2694E0
 * Ghidra symbol: FUN_1e5dce694e0
 * Signature: undefined FUN_1e5dce694e0(void)
 */

ulonglong FUN_1e5dce694e0(longlong *param_1)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  byte bVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  bool bVar17;
  undefined8 local_48;
  longlong *local_40;
  
  puVar2 = (ulonglong *)(param_1 + 0x1a);
  puVar11 = (ulonglong *)FUN_1e5dce452b0();
  uVar15 = 0;
  uVar14 = uVar15;
  do {
    uVar12 = *puVar11;
    if (uVar12 != 0) {
      LOCK();
      uVar4 = *puVar11;
      if (uVar12 == uVar4) {
        *puVar11 = 0;
      }
      UNLOCK();
      if (uVar12 == uVar4) goto LAB_1e5dce69540;
    }
    uVar14 = uVar14 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar14 < 0x10);
  uVar12 = FUN_1e5dd09bee4(0x1000);
LAB_1e5dce69540:
  *puVar2 = uVar12;
  param_1[0x1b] = (longlong)(uVar12 + 0xff8);
  *(undefined4 *)(uVar12 + 0xff8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x400;
  param_1[0xd] = 0;
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 >> 9 & 1) == 0) {
    lVar6 = param_1[3];
    param_1[5] = lVar6;
    param_1[7] = lVar6;
    param_1[0xb] = *(longlong *)(*(longlong *)param_1[9] + 0x48);
    if (((uVar5 >> 0x12 & 1) == 0) && (lVar7 = *(longlong *)param_1[9], lVar7 != 0)) {
      uVar13 = *(undefined8 *)(lVar7 + 0x40);
    }
    else {
      uVar13 = 1;
    }
    FUN_1e5dce6a810(param_1[2],uVar13,lVar6,param_1[4]);
    *(longlong *)(param_1[2] + 0x18) = param_1[3];
    lVar6 = param_1[2];
    puVar8 = (undefined8 *)param_1[9];
    if (puVar8[1] != 0) {
      LOCK();
      piVar1 = (int *)(puVar8[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_48 = *puVar8;
    plVar9 = (longlong *)puVar8[1];
    local_40 = plVar9;
    FUN_1e5dce6c4e0(lVar6 + 0x38,&local_48);
    if (plVar9 != (longlong *)0x0) {
      LOCK();
      plVar16 = plVar9 + 1;
      lVar6 = *plVar16;
      *(int *)plVar16 = (int)*plVar16 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*plVar9)(plVar9);
        LOCK();
        piVar1 = (int *)((longlong)plVar9 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
    }
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x200;
    goto LAB_1e5dce69753;
  }
  plVar9 = (longlong *)*param_1;
  if ((*(char *)((longlong)plVar9 + 0x4c) != '\0') && (*plVar9 == plVar9[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce6c060();
  }
  if ((int)(plVar9[1] - *plVar9 >> 3) * -0x55555555 < 3) {
    plVar16 = plVar9 + 5;
  }
  else {
    plVar16 = (longlong *)(*plVar9 + 0x38);
  }
  lVar6 = *plVar16;
  param_1[5] = lVar6;
  param_1[7] = lVar6;
  if ((uVar5 >> 0xb & 1) == 0) {
    if (*(char *)((longlong)plVar9 + 0x4c) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dce6c060();
    }
    lVar7 = *plVar9;
    if (2 < (int)(plVar9[1] - lVar7 >> 3) * -0x55555555) {
      uVar14 = uVar15;
      if (*(char *)(lVar7 + 0x40) != '\0') {
        uVar14 = *(longlong *)(lVar7 + 0x38) - *(longlong *)(lVar7 + 0x30);
      }
      if (uVar14 != 0) goto LAB_1e5dce6971c;
    }
    if (lVar6 == param_1[4]) {
      uVar14 = *puVar2;
      puVar11 = (ulonglong *)FUN_1e5dce452b0();
      do {
        if (*puVar11 == 0) {
          LOCK();
          uVar12 = *puVar11;
          bVar17 = uVar12 == 0;
          if (bVar17) {
            *puVar11 = uVar14;
            uVar12 = 0;
          }
          UNLOCK();
          if (bVar17) goto LAB_1e5dce6970a;
        }
        uVar15 = uVar15 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar15 < 0x10);
      uVar12 = FUN_1e5dcd2e250(uVar14);
LAB_1e5dce6970a:
      *puVar2 = 0;
      return uVar12 & 0xffffffffffffff00;
    }
    param_1[5] = lVar6 + 1;
  }
LAB_1e5dce6971c:
  if (((*(uint *)(param_1 + 0xc) & 0x40000) == 0) && (*(longlong *)param_1[9] != 0)) {
    uVar13 = *(undefined8 *)(*(longlong *)param_1[9] + 0x40);
  }
  else {
    uVar13 = 1;
  }
  FUN_1e5dce6a810(param_1[2],uVar13,lVar6,param_1[4]);
LAB_1e5dce69753:
  uVar13 = 1;
  if ((*(uint *)(param_1 + 0xc) & 0x20000) != 0) {
    if (*(longlong *)param_1[9] != 0) {
      uVar13 = *(undefined8 *)(*(longlong *)param_1[9] + 0x40);
    }
    FUN_1e5dce6a810(*param_1,uVar13,param_1[3],param_1[4]);
    *(longlong *)(*param_1 + 0x18) = param_1[3];
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  if (((uVar5 >> 0x13 & 1) != 0) && ((uVar5 >> 0x11 & 1) != 0)) {
    FUN_1e5dccd6150(&local_48,
                    "Usage Error: Can\'t mix regular expression captures with POSIX matching rules")
    ;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce654b0(&local_48);
  }
  if ((uVar5 >> 0xc & 1) == 0) {
    uVar14 = (ulonglong)*(uint *)(*(longlong *)param_1[9] + 0x50);
  }
  else {
    uVar14 = 4;
  }
  bVar10 = (*(code *)(&PTR_FUN_1e5dd273040)[uVar14])(param_1);
  uVar14 = *puVar2;
  puVar11 = (ulonglong *)FUN_1e5dce452b0();
  do {
    if (*puVar11 == 0) {
      LOCK();
      uVar12 = *puVar11;
      if (uVar12 == 0) {
        *puVar11 = uVar14;
      }
      UNLOCK();
      if (uVar12 == 0) goto LAB_1e5dce697fc;
    }
    uVar15 = uVar15 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar15 < 0x10);
  FUN_1e5dcd2e250(uVar14);
LAB_1e5dce697fc:
  *puVar2 = 0;
  return (ulonglong)bVar10;
}

