/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce42630
 * RVA: 0x242630
 * Ghidra symbol: FUN_1e5dce42630
 * Signature: undefined FUN_1e5dce42630(void)
 */

void FUN_1e5dce42630(ulonglong *param_1,ulonglong *param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar7 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((longlong)(uVar7 & 0xfffffffffffffff0) < 0x201) {
      puVar12 = param_1;
      if (param_1 != param_2) {
        while (puVar12 = puVar12 + 2, puVar12 != param_2) {
          local_28 = *puVar12;
          uStack_20 = puVar12[1];
          if (local_28 < *param_1) {
            FUN_1e5dd16b4d0(param_1 + 2,param_1);
            *(undefined4 *)param_1 = (undefined4)local_28;
            *(undefined4 *)((longlong)param_1 + 4) = local_28._4_4_;
            *(undefined4 *)(param_1 + 1) = (undefined4)uStack_20;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_20._4_4_;
          }
          else {
            uVar7 = puVar12[-2];
            puVar13 = puVar12 + -2;
            puVar14 = puVar12;
            while (puVar10 = puVar13, local_28 < uVar7) {
              uVar3 = *(undefined4 *)((longlong)puVar10 + 4);
              uVar7 = puVar10[1];
              uVar4 = *(undefined4 *)((longlong)puVar10 + 0xc);
              *(int *)puVar14 = (int)*puVar10;
              *(undefined4 *)((longlong)puVar14 + 4) = uVar3;
              *(int *)(puVar14 + 1) = (int)uVar7;
              *(undefined4 *)((longlong)puVar14 + 0xc) = uVar4;
              puVar13 = puVar10 + -2;
              puVar14 = puVar10;
              uVar7 = puVar10[-2];
            }
            *puVar14 = local_28;
            puVar14[1] = uStack_20;
          }
        }
      }
      return;
    }
    lVar16 = (longlong)param_2 - (longlong)param_1 >> 5;
    if (param_3 < 1) {
      uVar7 = (longlong)param_2 - (longlong)param_1 >> 4;
      if (0 < lVar16) {
        lVar17 = (longlong)(uVar7 - 1) >> 1;
        puVar12 = param_1 + lVar16 * 2;
        do {
          uVar2 = puVar12[-2];
          uVar6 = puVar12[-1];
          lVar16 = lVar16 + -1;
          puVar12 = puVar12 + -2;
          lVar1 = lVar16;
          while (lVar1 < lVar17) {
            lVar9 = lVar1 * 2;
            lVar9 = (2 - (ulonglong)(param_1[(lVar9 + 2) * 2] < param_1[(lVar9 + 1) * 2])) + lVar9;
            uVar5 = (param_1 + lVar9 * 2)[1];
            param_1[lVar1 * 2] = param_1[lVar9 * 2];
            (param_1 + lVar1 * 2)[1] = uVar5;
            lVar1 = lVar9;
          }
          if ((lVar1 == lVar17) && ((uVar7 & 1) == 0)) {
            uVar5 = (param_1 + uVar7 * 2 + -2)[1];
            param_1[lVar1 * 2] = param_1[uVar7 * 2 + -2];
            (param_1 + lVar1 * 2)[1] = uVar5;
            lVar1 = uVar7 - 1;
          }
          while ((lVar16 < lVar1 && (lVar9 = lVar1 + -1 >> 1, param_1[lVar9 * 2] < uVar2))) {
            uVar5 = (param_1 + lVar9 * 2)[1];
            param_1[lVar1 * 2] = param_1[lVar9 * 2];
            (param_1 + lVar1 * 2)[1] = uVar5;
            lVar1 = lVar9;
          }
          param_1[lVar1 * 2] = uVar2;
          (param_1 + lVar1 * 2)[1] = uVar6;
        } while (0 < lVar16);
      }
      if ((longlong)uVar7 < 2) {
        return;
      }
      do {
        puVar12 = param_2 + -2;
        local_28 = *puVar12;
        uStack_20 = param_2[-1];
        uVar3 = *(undefined4 *)((longlong)param_1 + 4);
        uVar7 = param_1[1];
        uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
        *(int *)puVar12 = (int)*param_1;
        *(undefined4 *)((longlong)param_2 + -0xc) = uVar3;
        *(int *)(param_2 + -1) = (int)uVar7;
        *(undefined4 *)((longlong)param_2 + -4) = uVar4;
        FUN_1e5dce439a0(param_1,0,(longlong)puVar12 - (longlong)param_1 >> 4,&local_28,param_4);
        param_2 = puVar12;
      } while (0x1f < (longlong)((longlong)puVar12 - (longlong)param_1 & 0xfffffffffffffff0U));
      return;
    }
    puVar14 = param_1 + lVar16 * 2;
    FUN_1e5dce43a90(param_1,puVar14,param_2 + -2,param_4);
    puVar12 = puVar14 + 2;
    if (param_1 < puVar14) {
      uVar7 = *puVar14;
      do {
        uVar2 = puVar14[-2];
        puVar13 = puVar14 + -2;
        if ((uVar2 < uVar7) || (uVar2 != uVar7)) break;
        uVar7 = uVar2;
        puVar14 = puVar13;
      } while (param_1 < puVar13);
    }
    puVar13 = puVar12;
    puVar10 = puVar14;
    if (puVar12 < param_2) {
      do {
        puVar13 = puVar12;
        if ((*puVar12 < *puVar14) || (*puVar12 != *puVar14)) break;
        puVar12 = puVar12 + 2;
        puVar13 = puVar12;
      } while (puVar12 < param_2);
    }
joined_r0x01e5dce426eb:
    puVar11 = puVar10;
    if (puVar12 < param_2) {
      if (*puVar12 <= *puVar14) {
        if (*puVar14 != *puVar12) goto joined_r0x01e5dce4271b;
        if (puVar13 != puVar12) {
          uVar3 = *(undefined4 *)((longlong)puVar12 + 4);
          uVar6 = puVar12[1];
          uVar4 = *(undefined4 *)((longlong)puVar12 + 0xc);
          uVar7 = *puVar13;
          uVar2 = puVar13[1];
          *(int *)puVar13 = (int)*puVar12;
          *(undefined4 *)((longlong)puVar13 + 4) = uVar3;
          *(int *)(puVar13 + 1) = (int)uVar6;
          *(undefined4 *)((longlong)puVar13 + 0xc) = uVar4;
          *puVar12 = uVar7;
          puVar12[1] = uVar2;
        }
        puVar13 = puVar13 + 2;
      }
      puVar12 = puVar12 + 2;
      goto joined_r0x01e5dce426eb;
    }
joined_r0x01e5dce4271b:
    for (; param_1 < puVar10; puVar10 = puVar10 + -2) {
      puVar8 = puVar11 + -2;
      puVar15 = puVar14;
      if (*puVar14 <= *puVar8) {
        if (*puVar8 != *puVar14) break;
        puVar15 = puVar14 + -2;
        if (puVar15 != puVar8) {
          uVar3 = *(undefined4 *)((longlong)puVar11 - 0xc);
          uVar6 = puVar11[-1];
          uVar4 = *(undefined4 *)((longlong)puVar11 - 4);
          uVar7 = *puVar15;
          uVar2 = puVar14[-1];
          *(int *)puVar15 = (int)*puVar8;
          *(undefined4 *)((longlong)puVar14 - 0xc) = uVar3;
          *(int *)(puVar14 + -1) = (int)uVar6;
          *(undefined4 *)((longlong)puVar14 - 4) = uVar4;
          *puVar8 = uVar7;
          puVar11[-1] = uVar2;
        }
      }
      puVar14 = puVar15;
      puVar11 = puVar8;
    }
    if (puVar10 != param_1) {
      puVar11 = puVar10 + -2;
      if (puVar12 == param_2) {
        puVar15 = puVar14 + -2;
        if (puVar11 != puVar15) {
          uVar7 = puVar14[-1];
          uVar2 = *puVar11;
          uVar6 = puVar10[-1];
          *puVar11 = *puVar15;
          puVar10[-1] = uVar7;
          *puVar15 = uVar2;
          puVar14[-1] = uVar6;
        }
        uVar3 = *(undefined4 *)((longlong)puVar13 - 0xc);
        uVar6 = puVar13[-1];
        uVar4 = *(undefined4 *)((longlong)puVar13 - 4);
        uVar7 = *puVar15;
        uVar2 = puVar14[-1];
        *(int *)puVar15 = (int)puVar13[-2];
        *(undefined4 *)((longlong)puVar14 - 0xc) = uVar3;
        *(int *)(puVar14 + -1) = (int)uVar6;
        *(undefined4 *)((longlong)puVar14 - 4) = uVar4;
        puVar13[-2] = uVar7;
        puVar13[-1] = uVar2;
        puVar13 = puVar13 + -2;
        puVar14 = puVar15;
        puVar10 = puVar11;
      }
      else {
        uVar7 = *puVar12;
        uVar2 = puVar12[1];
        uVar3 = *(undefined4 *)((longlong)puVar10 + -0xc);
        uVar6 = puVar10[-1];
        uVar4 = *(undefined4 *)((longlong)puVar10 + -4);
        *(int *)puVar12 = (int)*puVar11;
        *(undefined4 *)((longlong)puVar12 + 4) = uVar3;
        *(int *)(puVar12 + 1) = (int)uVar6;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uVar4;
        puVar12 = puVar12 + 2;
        *puVar11 = uVar7;
        puVar10[-1] = uVar2;
        puVar10 = puVar11;
      }
      goto joined_r0x01e5dce426eb;
    }
    if (puVar12 != param_2) {
      if (puVar13 != puVar12) {
        uVar7 = puVar13[1];
        uVar2 = *puVar14;
        uVar6 = puVar14[1];
        *puVar14 = *puVar13;
        puVar14[1] = uVar7;
        *puVar13 = uVar2;
        puVar13[1] = uVar6;
      }
      uVar3 = *(undefined4 *)((longlong)puVar12 + 4);
      uVar6 = puVar12[1];
      uVar4 = *(undefined4 *)((longlong)puVar12 + 0xc);
      uVar7 = *puVar14;
      uVar2 = puVar14[1];
      *(int *)puVar14 = (int)*puVar12;
      *(undefined4 *)((longlong)puVar14 + 4) = uVar3;
      *(int *)(puVar14 + 1) = (int)uVar6;
      *(undefined4 *)((longlong)puVar14 + 0xc) = uVar4;
      *puVar12 = uVar7;
      puVar12[1] = uVar2;
      puVar12 = puVar12 + 2;
      puVar13 = puVar13 + 2;
      puVar14 = puVar14 + 2;
      goto joined_r0x01e5dce426eb;
    }
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)puVar14 - (longlong)param_1 & 0xfffffffffffffff0U) <
        (longlong)((longlong)param_2 - (longlong)puVar13 & 0xfffffffffffffff0U)) {
      FUN_1e5dce42630(param_1,puVar14,param_3,param_4);
      param_1 = puVar13;
      puVar14 = param_2;
    }
    else {
      FUN_1e5dce42630(puVar13,param_2,param_3,param_4);
    }
    uVar7 = (longlong)puVar14 - (longlong)param_1;
    param_2 = puVar14;
  } while( true );
}

