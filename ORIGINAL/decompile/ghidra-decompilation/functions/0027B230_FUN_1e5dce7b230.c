/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b230
 * RVA: 0x27B230
 * Ghidra symbol: FUN_1e5dce7b230
 * Signature: undefined FUN_1e5dce7b230(void)
 */

undefined8 * FUN_1e5dce7b230(undefined8 *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong unaff_GS_OFFSET;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar17 = 0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ed30) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ed30), DAT_1e5dd76ed30 == -1)) {
    DAT_1e5dd76ed40 = (longlong *)0x0;
    DAT_1e5dd76ed48 = 0;
    DAT_1e5dd76ed40 = (longlong *)FUN_1e5dd09bee4(0x28);
    *DAT_1e5dd76ed40 = (longlong)DAT_1e5dd76ed40;
    DAT_1e5dd76ed40[1] = (longlong)DAT_1e5dd76ed40;
    DAT_1e5dd76ed50 = (undefined8 *)0x0;
    DAT_1e5dd76ed58 = 0;
    DAT_1e5dd76ed50 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    *DAT_1e5dd76ed50 = DAT_1e5dd76ed50;
    DAT_1e5dd76ed50[1] = DAT_1e5dd76ed50;
    DAT_1e5dd76ed50[2] = DAT_1e5dd76ed50;
    *(undefined2 *)(DAT_1e5dd76ed50 + 3) = 0x101;
    atexit(FUN_1e5dd18c230);
    _Init_thread_footer(&DAT_1e5dd76ed30);
  }
  puVar13 = DAT_1e5dd76ed50;
  if (*(char *)((longlong)DAT_1e5dd76ed50[1] + 0x19) == '\0') {
    puVar15 = (undefined8 *)DAT_1e5dd76ed50[1];
    do {
      if (*(uint *)(puVar15 + 4) < *param_2) {
        puVar14 = (undefined8 *)puVar15[2];
      }
      else {
        puVar14 = (undefined8 *)*puVar15;
        puVar13 = puVar15;
      }
      puVar15 = puVar14;
    } while (*(char *)((longlong)puVar14 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)puVar13 + 0x19) != '\0') || (*param_2 < *(uint *)(puVar13 + 4))) {
    puVar13 = DAT_1e5dd76ed50;
  }
  if (puVar13 == DAT_1e5dd76ed50) {
    uVar12 = FUN_1e5dd09bee4(0x440);
    uVar12 = FUN_1e5dce7b9f0(uVar12,*param_2);
    puVar13 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar13 = 0;
    puVar13[1] = 0;
    *(undefined4 *)(puVar13 + 1) = 1;
    *(undefined4 *)((longlong)puVar13 + 0xc) = 1;
    *puVar13 = &PTR_LAB_1e5dd2720f8;
    puVar13[2] = uVar12;
    LOCK();
    *(int *)(puVar13 + 1) = *(int *)(puVar13 + 1) + 1;
    plVar5 = DAT_1e5dd76ed40;
    UNLOCK();
    local_38 = 0;
    local_48 = (undefined8 *)uVar12;
    uStack_40 = puVar13;
    if (DAT_1e5dd76ed48 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d640("list too long");
    }
    local_58 = &DAT_1e5dd76ed40;
    uStack_50 = (undefined8 *)0x0;
    puVar14 = (undefined8 *)FUN_1e5dd09bee4(0x28);
    puVar14[2] = uVar12;
    puVar14[3] = puVar13;
    puVar14[4] = 0;
    DAT_1e5dd76ed48 = DAT_1e5dd76ed48 + 1;
    puVar15 = (undefined8 *)plVar5[1];
    *puVar14 = plVar5;
    puVar14[1] = puVar15;
    plVar5[1] = (longlong)puVar14;
    *puVar15 = puVar14;
    puVar16 = DAT_1e5dd76ed50;
    lVar6 = DAT_1e5dd76ed40[1];
    uVar4 = *param_2;
    puVar15 = (undefined8 *)DAT_1e5dd76ed50[1];
    cVar3 = *(char *)((longlong)puVar15 + 0x19);
    local_48 = puVar15;
    puVar14 = DAT_1e5dd76ed50;
    while (puVar10 = puVar15, cVar3 == '\0') {
      if (uVar4 <= *(uint *)(puVar10 + 4)) {
        puVar15 = (undefined8 *)*puVar10;
        puVar14 = puVar10;
      }
      else {
        puVar15 = (undefined8 *)puVar10[2];
      }
      uVar17 = (uint)(uVar4 <= *(uint *)(puVar10 + 4));
      cVar3 = *(char *)((longlong)puVar15 + 0x19);
      local_48 = puVar10;
    }
    uStack_40._0_4_ = uVar17;
    if ((*(char *)((longlong)puVar14 + 0x19) != '\0') || (uVar4 < *(uint *)(puVar14 + 4))) {
      if (DAT_1e5dd76ed58 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_58 = &DAT_1e5dd76ed50;
      uStack_50 = (undefined8 *)0x0;
      puVar15 = (undefined8 *)FUN_1e5dd09bee4(0x30);
      *(uint *)(puVar15 + 4) = uVar4;
      puVar15[5] = lVar6;
      *puVar15 = puVar16;
      puVar15[1] = puVar16;
      puVar15[2] = puVar16;
      *(undefined2 *)(puVar15 + 3) = 0;
      local_58 = local_48;
      uStack_50 = (undefined8 *)CONCAT44(uStack_40._4_4_,(uint)uStack_40);
      FUN_1e5dcc2e560(&DAT_1e5dd76ed50,&local_58,puVar15);
    }
    puVar15 = DAT_1e5dd76ed50;
    if (*(char *)((longlong)DAT_1e5dd76ed50[1] + 0x19) == '\0') {
      puVar14 = (undefined8 *)DAT_1e5dd76ed50[1];
      do {
        if (*(uint *)(puVar14 + 4) < *param_2) {
          puVar16 = (undefined8 *)puVar14[2];
        }
        else {
          puVar16 = (undefined8 *)*puVar14;
          puVar15 = puVar14;
        }
        puVar14 = puVar16;
      } while (*(char *)((longlong)puVar16 + 0x19) == '\0');
    }
    if ((*(char *)((longlong)puVar15 + 0x19) != '\0') || (*param_2 < *(uint *)(puVar15 + 4))) {
      puVar15 = DAT_1e5dd76ed50;
    }
    *(undefined8 **)(DAT_1e5dd76ed40[1] + 0x20) = puVar15 + 4;
    plVar5 = DAT_1e5dd76ed40;
    if (5 < DAT_1e5dd76ed58) {
      plVar7 = (longlong *)*DAT_1e5dd76ed40;
      uVar18 = DAT_1e5dd76ed58;
      while ((plVar7 != plVar5 && (5 < uVar18))) {
        if ((plVar7[3] == 0) || (*(int *)(plVar7[3] + 8) != 1)) {
          plVar7 = (longlong *)*plVar7;
        }
        else {
          plVar8 = (longlong *)*plVar7;
          uStack_50 = DAT_1e5dd76ed50;
          local_58 = DAT_1e5dd76ed50;
          if (*(char *)((longlong)DAT_1e5dd76ed50[1] + 0x19) == '\0') {
            uVar17 = *(uint *)plVar7[4];
            puVar15 = (undefined8 *)DAT_1e5dd76ed50[1];
            do {
              if (*(uint *)(puVar15 + 4) < uVar17) {
                puVar14 = (undefined8 *)puVar15[2];
              }
              else {
                if ((*(char *)((longlong)uStack_50 + 0x19) != '\0') &&
                   (uVar17 < *(uint *)(puVar15 + 4))) {
                  uStack_50 = puVar15;
                }
                puVar14 = (undefined8 *)*puVar15;
                local_58 = puVar15;
              }
              puVar15 = puVar14;
            } while (*(char *)((longlong)puVar14 + 0x19) == '\0');
          }
          puVar15 = DAT_1e5dd76ed50 + 1;
          if (*(char *)((longlong)uStack_50 + 0x19) == '\0') {
            puVar15 = uStack_50;
          }
          if (*(char *)((longlong)*puVar15 + 0x19) == '\0') {
            puVar15 = (undefined8 *)*puVar15;
            do {
              if (*(uint *)plVar7[4] < *(uint *)(puVar15 + 4)) {
                puVar14 = (undefined8 *)*puVar15;
                uStack_50 = puVar15;
              }
              else {
                puVar14 = (undefined8 *)puVar15[2];
              }
              puVar15 = puVar14;
            } while (*(char *)((longlong)puVar14 + 0x19) == '\0');
          }
          FUN_1e5dce7ca90(&DAT_1e5dd76ed50,&local_58);
          *(longlong *)plVar7[1] = *plVar7;
          lVar6 = *plVar7;
          *(longlong *)(lVar6 + 8) = plVar7[1];
          DAT_1e5dd76ed48 = DAT_1e5dd76ed48 + -1;
          FUN_1e5dce7ca00(lVar6,plVar7);
          uVar18 = uVar18 - 1;
          plVar7 = plVar8;
        }
      }
    }
    *param_1 = uVar12;
    param_1[1] = puVar13;
  }
  else {
    if (DAT_1e5dd76ed40[1] != puVar13[5]) {
      plVar11 = (longlong *)FUN_1e5dd09bee4(0x28);
      *plVar11 = (longlong)plVar11;
      plVar11[1] = (longlong)plVar11;
      plVar5 = (longlong *)puVar13[5];
      lVar6 = *plVar5;
      DAT_1e5dd76ed48 = DAT_1e5dd76ed48 + -1;
      plVar7 = (longlong *)plVar5[1];
      *plVar7 = lVar6;
      puVar15 = *(undefined8 **)(lVar6 + 8);
      *puVar15 = plVar11;
      plVar8 = (longlong *)plVar11[1];
      *plVar8 = (longlong)plVar5;
      plVar11[1] = (longlong)puVar15;
      *(longlong **)(lVar6 + 8) = plVar7;
      plVar5[1] = (longlong)plVar8;
      plVar7 = DAT_1e5dd76ed40;
      plVar5 = (longlong *)*plVar11;
      lVar6 = *plVar5;
      if (DAT_1e5dd76ed48 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("list too long");
      }
      DAT_1e5dd76ed48 = DAT_1e5dd76ed48 + 1;
      plVar8 = (longlong *)plVar5[1];
      *plVar8 = lVar6;
      puVar15 = *(undefined8 **)(lVar6 + 8);
      *puVar15 = plVar7;
      plVar9 = (longlong *)plVar7[1];
      *plVar9 = (longlong)plVar5;
      plVar7[1] = (longlong)puVar15;
      *(longlong **)(lVar6 + 8) = plVar8;
      plVar5[1] = (longlong)plVar9;
      puVar13[5] = DAT_1e5dd76ed40[1];
      *(undefined8 *)plVar11[1] = 0;
      puVar13 = (undefined8 *)*plVar11;
      while (puVar13 != (undefined8 *)0x0) {
        puVar15 = (undefined8 *)*puVar13;
        plVar5 = (longlong *)puVar13[3];
        if (plVar5 != (longlong *)0x0) {
          LOCK();
          plVar7 = plVar5 + 1;
          lVar6 = *plVar7;
          *(int *)plVar7 = (int)*plVar7 + -1;
          UNLOCK();
          if ((int)lVar6 == 1) {
            (**(code **)*plVar5)(plVar5);
            LOCK();
            piVar1 = (int *)((longlong)plVar5 + 0xc);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
        }
        thunk_FUN_1e5dcd2e250(puVar13,0x28);
        puVar13 = puVar15;
      }
      thunk_FUN_1e5dcd2e250(plVar11,0x28);
    }
    lVar6 = DAT_1e5dd76ed40[1];
    *param_1 = 0;
    param_1[1] = 0;
    if (*(longlong *)(lVar6 + 0x18) != 0) {
      LOCK();
      piVar1 = (int *)(*(longlong *)(lVar6 + 0x18) + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    *param_1 = *(undefined8 *)(lVar6 + 0x10);
    param_1[1] = *(undefined8 *)(lVar6 + 0x18);
  }
  return param_1;
}

