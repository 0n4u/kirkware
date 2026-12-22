/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce42a20
 * RVA: 0x242A20
 * Ghidra symbol: FUN_1e5dce42a20
 * Signature: undefined FUN_1e5dce42a20(void)
 */

void FUN_1e5dce42a20(ulonglong *param_1,ulonglong *param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar1 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((longlong)(uVar1 & 0xfffffffffffffff8) < 0x101) {
      puVar5 = param_1;
      if (param_1 != param_2) {
        while (puVar5 = puVar5 + 1, puVar5 != param_2) {
          uVar1 = *puVar5;
          if (uVar1 < *param_1) {
            FUN_1e5dd16b4d0(param_1 + 1,param_1);
            *param_1 = uVar1;
          }
          else {
            uVar9 = puVar5[-1];
            puVar7 = puVar5;
            while (uVar1 < uVar9) {
              *puVar7 = uVar9;
              uVar9 = puVar7[-2];
              puVar7 = puVar7 + -1;
            }
            *puVar7 = uVar1;
          }
        }
      }
      return;
    }
    lVar8 = (longlong)param_2 - (longlong)param_1 >> 4;
    if (param_3 < 1) {
      uVar1 = (longlong)param_2 - (longlong)param_1 >> 3;
      if (0 < lVar8) {
        lVar11 = (longlong)(uVar1 - 1) >> 1;
        do {
          uVar9 = param_1[lVar8 + -1];
          lVar8 = lVar8 + -1;
          lVar10 = lVar8;
          while (lVar10 < lVar11) {
            lVar3 = lVar10 * 2 +
                    (2 - (ulonglong)(param_1[lVar10 * 2 + 2] < param_1[lVar10 * 2 + 1]));
            param_1[lVar10] = param_1[lVar3];
            lVar10 = lVar3;
          }
          if ((lVar10 == lVar11) && ((uVar1 & 1) == 0)) {
            param_1[lVar10] = param_1[uVar1 - 1];
            lVar10 = uVar1 - 1;
          }
          while (lVar8 < lVar10) {
            lVar3 = lVar10 + -1 >> 1;
            if (uVar9 <= param_1[lVar3]) break;
            param_1[lVar10] = param_1[lVar3];
            lVar10 = lVar3;
          }
          param_1[lVar10] = uVar9;
        } while (0 < lVar8);
      }
      if ((longlong)((longlong)param_2 - (longlong)param_1 & 0xfffffffffffffff8U) < 0x10) {
        return;
      }
      param_2 = param_2 + -1;
      do {
        uVar1 = *param_2;
        uVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
        lVar8 = 0;
        *param_2 = *param_1;
        lVar10 = (longlong)(uVar9 - 1) >> 1;
        lVar11 = lVar8;
        if (0 < lVar10) {
          do {
            lVar8 = lVar11 * 2 +
                    (2 - (ulonglong)(param_1[lVar11 * 2 + 2] < param_1[lVar11 * 2 + 1]));
            param_1[lVar11] = param_1[lVar8];
            lVar11 = lVar8;
          } while (lVar8 < lVar10);
        }
        if ((lVar8 == lVar10) && ((uVar9 & 1) == 0)) {
          param_1[lVar8] = param_1[uVar9 - 1];
          lVar8 = uVar9 - 1;
        }
        while (0 < lVar8) {
          lVar11 = lVar8 + -1 >> 1;
          if (uVar1 <= param_1[lVar11]) break;
          param_1[lVar8] = param_1[lVar11];
          lVar8 = lVar11;
        }
        param_2 = param_2 + -1;
        param_1[lVar8] = uVar1;
        if ((longlong)((8 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffff8U) < 0x10) {
          return;
        }
      } while( true );
    }
    puVar7 = param_1 + lVar8;
    FUN_1e5dce43c20(param_1,puVar7,param_2 + -1,param_4);
    puVar5 = puVar7 + 1;
    if (param_1 < puVar7) {
      uVar1 = *puVar7;
      do {
        uVar9 = puVar7[-1];
        puVar6 = puVar7 + -1;
        if ((uVar9 < uVar1) || (uVar9 != uVar1)) break;
        uVar1 = uVar9;
        puVar7 = puVar6;
      } while (param_1 < puVar6);
    }
    puVar6 = puVar5;
    puVar4 = puVar7;
    if (puVar5 < param_2) {
      do {
        puVar6 = puVar5;
        if ((*puVar5 < *puVar7) || (*puVar5 != *puVar7)) break;
        puVar5 = puVar5 + 1;
        puVar6 = puVar5;
      } while (puVar5 < param_2);
    }
joined_r0x01e5dce42adb:
    puVar2 = puVar7;
    if (puVar5 < param_2) {
      uVar1 = *puVar5;
      if (uVar1 <= *puVar4) {
        if (*puVar4 != uVar1) goto joined_r0x01e5dce42b08;
        if (puVar6 != puVar5) {
          uVar9 = *puVar6;
          *puVar6 = uVar1;
          *puVar5 = uVar9;
        }
        puVar6 = puVar6 + 1;
      }
      puVar5 = puVar5 + 1;
      goto joined_r0x01e5dce42adb;
    }
joined_r0x01e5dce42b08:
    for (; param_1 < puVar7; puVar7 = puVar7 + -1) {
      puVar2 = puVar2 + -1;
      uVar1 = *puVar2;
      if (*puVar4 <= uVar1) {
        if (uVar1 != *puVar4) break;
        puVar4 = puVar4 + -1;
        if (puVar4 != puVar2) {
          uVar9 = *puVar4;
          *puVar4 = uVar1;
          *puVar2 = uVar9;
        }
      }
    }
    if (puVar7 != param_1) {
      puVar7 = puVar7 + -1;
      if (puVar5 == param_2) {
        puVar4 = puVar4 + -1;
        if (puVar7 != puVar4) {
          uVar1 = *puVar7;
          *puVar7 = *puVar4;
          *puVar4 = uVar1;
        }
        uVar1 = *puVar4;
        *puVar4 = puVar6[-1];
        puVar6[-1] = uVar1;
        puVar6 = puVar6 + -1;
      }
      else {
        uVar1 = *puVar5;
        *puVar5 = *puVar7;
        puVar5 = puVar5 + 1;
        *puVar7 = uVar1;
      }
      goto joined_r0x01e5dce42adb;
    }
    if (puVar5 != param_2) {
      if (puVar6 != puVar5) {
        uVar1 = *puVar4;
        *puVar4 = *puVar6;
        *puVar6 = uVar1;
      }
      uVar1 = *puVar4;
      *puVar4 = *puVar5;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
      goto joined_r0x01e5dce42adb;
    }
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)puVar4 - (longlong)param_1 & 0xfffffffffffffff8U) <
        (longlong)((longlong)param_2 - (longlong)puVar6 & 0xfffffffffffffff8U)) {
      FUN_1e5dce42a20(param_1,puVar4,param_3,param_4);
      puVar4 = param_2;
      param_1 = puVar6;
    }
    else {
      FUN_1e5dce42a20(puVar6,param_2,param_3,param_4);
    }
    uVar1 = (longlong)puVar4 - (longlong)param_1;
    param_2 = puVar4;
  } while( true );
}

