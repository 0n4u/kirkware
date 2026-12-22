/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6c120
 * RVA: 0x26C120
 * Ghidra symbol: FUN_1e5dce6c120
 * Signature: undefined FUN_1e5dce6c120(void)
 */

void FUN_1e5dce6c120(longlong *param_1,longlong *param_2,undefined8 *param_3,ulonglong param_4,
                    undefined8 *param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  bool bVar23;
  
  puVar19 = (undefined8 *)param_1[1];
  lVar16 = *param_1;
  lVar14 = (longlong)param_3 - lVar16 >> 3;
  if (param_4 == 1) {
    bVar23 = param_3 == puVar19;
  }
  else {
    bVar23 = false;
    if (param_4 == 0) goto LAB_1e5dce6c485;
  }
  if ((ulonglong)((param_1[2] - (longlong)puVar19) / 0x18) < param_4) {
    lVar17 = (longlong)puVar19 - lVar16 >> 3;
    if (lVar17 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar2 = lVar17 * -0x5555555555555555 + param_4;
    uVar21 = (param_1[2] - lVar16 >> 3) * -0x5555555555555555;
    uVar15 = 0xaaaaaaaaaaaaaaa - (uVar21 >> 1);
    if (uVar21 < uVar15 || uVar21 - uVar15 == 0) {
      uVar21 = (uVar21 >> 1) + uVar21;
      uVar15 = uVar2;
      if (uVar2 <= uVar21) {
        uVar15 = uVar21;
      }
      if (0xaaaaaaaaaaaaaaa < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar15 = 0xaaaaaaaaaaaaaaa;
    }
    lVar17 = FUN_1e5dcc108e0(uVar15 * 0x18);
    puVar13 = (undefined4 *)(lVar17 + lVar14 * 8);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar5 = *(undefined4 *)((longlong)param_5 + 4);
      uVar6 = *(undefined4 *)(param_5 + 1);
      uVar7 = *(undefined4 *)((longlong)param_5 + 0xc);
      *puVar13 = *(undefined4 *)param_5;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar7;
      *(undefined1 *)(puVar13 + 4) = *(undefined1 *)(param_5 + 2);
      puVar13 = puVar13 + 6;
    }
    if (bVar23) {
      FUN_1e5dce6cbb0(lVar16,puVar19);
    }
    else {
      FUN_1e5dce6cbb0(lVar16,param_3);
      FUN_1e5dce6cbb0(param_3,puVar19);
    }
    lVar16 = *param_1;
    if (lVar16 != 0) {
      lVar18 = lVar16;
      if ((0xfff < (ulonglong)((param_1[2] - lVar16 >> 3) * 8)) &&
         (lVar18 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar18) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar18);
    }
    *param_1 = lVar17;
    param_1[1] = lVar17 + uVar2 * 0x18;
    param_1[2] = uVar15 * 0x18 + lVar17;
  }
  else {
    uVar5 = *(undefined4 *)param_5;
    uVar6 = *(undefined4 *)((longlong)param_5 + 4);
    uVar10 = *param_5;
    uVar12 = *param_5;
    puVar20 = param_5 + 1;
    uVar7 = *(undefined4 *)puVar20;
    uVar8 = *(undefined4 *)((longlong)param_5 + 0xc);
    uVar9 = *puVar20;
    uVar11 = *puVar20;
    if (bVar23) {
      *(undefined4 *)puVar19 = uVar5;
      *(undefined4 *)((longlong)puVar19 + 4) = uVar6;
      *(undefined4 *)(puVar19 + 1) = uVar7;
      *(undefined4 *)((longlong)puVar19 + 0xc) = uVar8;
      *(undefined1 *)(puVar19 + 2) = *(undefined1 *)(param_5 + 2);
      param_1[1] = param_1[1] + 0x18;
    }
    else {
      uVar4 = *(undefined1 *)(param_5 + 2);
      lVar16 = (longlong)puVar19 - (longlong)param_3 >> 3;
      if ((ulonglong)(lVar16 * -0x5555555555555555) < param_4) {
        puVar20 = puVar19;
        for (lVar16 = param_4 + lVar16 * 0x5555555555555555; lVar16 != 0; lVar16 = lVar16 + -1) {
          *(undefined4 *)puVar20 = uVar5;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar6;
          *(undefined4 *)(puVar20 + 1) = uVar7;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar8;
          *(undefined1 *)(puVar20 + 2) = uVar4;
          puVar20 = puVar20 + 3;
        }
        param_1[1] = (longlong)puVar20;
        if (param_3 != puVar19) {
          lVar16 = (longlong)param_3 - (longlong)puVar20;
          lVar17 = (longlong)puVar20 + (0x10 - (longlong)param_3);
          puVar22 = param_3;
          do {
            uVar9 = *puVar22;
            uVar10 = puVar22[1];
            puVar3 = (undefined1 *)(lVar17 + (longlong)puVar22);
            puVar22 = puVar22 + 3;
            *puVar20 = uVar9;
            puVar20[1] = uVar10;
            puVar20 = puVar20 + 3;
            *puVar3 = puVar3[lVar16];
          } while (puVar22 != puVar19);
          param_1[1] = (longlong)puVar20;
          do {
            *param_3 = uVar12;
            param_3[1] = uVar11;
            *(undefined1 *)(param_3 + 2) = uVar4;
            param_3 = param_3 + 3;
          } while (param_3 != puVar19);
        }
      }
      else {
        puVar20 = puVar19 + param_4 * -3;
        lVar16 = FUN_1e5dce6cbb0(puVar20,puVar19,puVar19);
        param_1[1] = lVar16;
        if (puVar20 != param_3) {
          puVar19 = puVar19 + 2;
          do {
            puVar22 = puVar20 + -3;
            puVar1 = puVar19 + -3;
            puVar20 = puVar20 + -3;
            puVar19[-5] = *puVar22;
            puVar19[-4] = puVar1[param_4 * -3 + -1];
            *(undefined1 *)puVar1 = *(undefined1 *)(puVar1 + param_4 * -3);
            puVar19 = puVar1;
          } while (puVar20 != param_3);
        }
        if (param_4 != 0) {
          param_3 = param_3 + 2;
          do {
            param_3[-2] = uVar10;
            param_3[-1] = uVar9;
            *(undefined1 *)param_3 = uVar4;
            param_3 = param_3 + 3;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
      }
    }
  }
LAB_1e5dce6c485:
  *param_2 = *param_1 + lVar14 * 8;
  return;
}

