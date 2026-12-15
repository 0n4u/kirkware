/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee8fb0
 * RVA: 0x2E8FB0
 * Ghidra symbol: FUN_1e5dcee8fb0
 * Signature: undefined FUN_1e5dcee8fb0(void)
 */

void FUN_1e5dcee8fb0(longlong param_1,longlong param_2)

{
  size_t sVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  
  lVar13 = param_2 - param_1 >> 3;
  uVar14 = lVar13 * -0x1111111111111111;
  lVar20 = (longlong)uVar14 >> 1;
  if (0 < lVar20) {
    lVar19 = (longlong)(uVar14 - 1) >> 1;
    puVar11 = (undefined8 *)(lVar20 * 0x78 + 0x30 + param_1);
    do {
      lVar20 = lVar20 + -1;
      lVar2 = puVar11[-0x15];
      uVar3 = puVar11[-0x12];
      puVar11[-0x12] = 0xf;
      *(undefined1 *)(puVar11 + -0x15) = 0;
      puVar11[-0x13] = 0;
      lVar4 = puVar11[-0x11];
      uVar5 = puVar11[-0xe];
      puVar11[-0xe] = 0xf;
      *(undefined1 *)(puVar11 + -0x11) = 0;
      puVar11[-0xf] = 0;
      lVar7 = puVar11[-0xd];
      uVar6 = puVar11[-10];
      *(undefined1 *)(puVar11 + -0xd) = 0;
      puVar11[-0xb] = 0;
      puVar11[-10] = 0xf;
      lVar17 = lVar20;
      while (lVar17 < lVar19) {
        lVar10 = lVar17 * 0xf0;
        puVar16 = (undefined8 *)(param_1 + 0xf0 + lVar10);
        puVar15 = puVar16 + -0xf;
        if (0xf < *(ulonglong *)(lVar10 + 0x90 + param_1)) {
          puVar15 = (undefined8 *)puVar16[-0xf];
        }
        sVar1 = puVar16[2];
        puVar12 = puVar16;
        if (0xf < (ulonglong)puVar16[3]) {
          puVar12 = (undefined8 *)*puVar16;
        }
        if ((sVar1 == *(size_t *)(lVar10 + 0x88 + param_1)) &&
           ((sVar1 == 0 || (iVar9 = memcmp(puVar12,puVar15,sVar1), iVar9 == 0)))) {
          puVar15 = puVar16 + -7;
          if (0xf < (ulonglong)puVar16[-4]) {
            puVar15 = (undefined8 *)puVar16[-7];
          }
          puVar12 = puVar16 + 8;
          sVar1 = puVar16[10];
          if (0xf < (ulonglong)puVar16[0xb]) {
            puVar12 = (undefined8 *)puVar16[8];
          }
          if ((sVar1 == puVar16[-5]) &&
             ((sVar1 == 0 || (iVar9 = memcmp(puVar12,puVar15,sVar1), iVar9 == 0)))) {
            puVar15 = puVar16 + -0xb;
            puVar16 = puVar16 + 4;
          }
          else {
            puVar15 = puVar16 + -7;
            puVar16 = puVar16 + 8;
          }
        }
        else {
          puVar15 = puVar16 + -0xf;
        }
        bVar8 = FUN_1e5dcc2e140(puVar16,puVar15);
        lVar10 = ((ulonglong)(bVar8 >> 7) ^ 1) + 1 + lVar17 * 2;
        lVar18 = lVar10 * 0x78 + param_1;
        lVar17 = lVar17 * 0x78 + param_1;
        FUN_1e5dcc1eb30(lVar17,lVar18);
        FUN_1e5dcc1eb30(lVar17 + 0x20,lVar18 + 0x20);
        FUN_1e5dcc1eb30(lVar17 + 0x40,lVar18 + 0x40);
        *(undefined4 *)(lVar17 + 0x60) = *(undefined4 *)(lVar18 + 0x60);
        *(undefined8 *)(lVar17 + 0x68) = *(undefined8 *)(lVar18 + 0x68);
        *(undefined8 *)(lVar17 + 0x70) = *(undefined8 *)(lVar18 + 0x70);
        lVar17 = lVar10;
      }
      if ((lVar17 == lVar19) && ((uVar14 & 1) == 0)) {
        FUN_1e5dcee8f50(lVar17 * 0x78 + param_1,lVar13 * 8 + -0x78 + param_1);
        lVar17 = uVar14 - 1;
      }
      FUN_1e5dcef1530(param_1,lVar17);
      if (0xf < uVar6) {
        if ((0xfff < uVar6 + 1) && (0x1f < (lVar7 - *(longlong *)(lVar7 + -8)) - 8U))
        goto LAB_1e5dcee934d;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar5) {
        if ((0xfff < uVar5 + 1) && (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U))
        goto LAB_1e5dcee934d;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar3) {
        if ((0xfff < uVar3 + 1) && (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
LAB_1e5dcee934d:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      puVar11 = puVar11 + -0xf;
    } while (0 < lVar20);
  }
  return;
}

