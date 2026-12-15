/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf53350
 * RVA: 0x353350
 * Ghidra symbol: FUN_1e5dcf53350
 * Signature: undefined FUN_1e5dcf53350(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf53350(longlong param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  int iVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined2 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 auStack_158 [32];
  char local_138 [256];
  ulonglong local_38;
  ulonglong uVar11;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  lVar6 = *(longlong *)(param_1 + 0x38);
  uVar21 = 0;
  lVar7 = *(longlong *)(param_1 + 0x40);
  lVar8 = *(longlong *)(param_1 + 0x48);
  lVar16 = 0x100;
  uVar18 = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  puVar13 = (undefined1 *)(param_1 + 0x180);
  do {
    if (puVar13[-0x100] != '\0') {
      *puVar13 = *(undefined1 *)(param_1 + 0x7c);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    }
    puVar13 = puVar13 + 1;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (-1 < iVar4 + 1) {
    FUN_1e5dd16b110(param_1 + 0x2a0,0,(ulonglong)(iVar4 + 2) << 2);
  }
  iVar12 = *(int *)(param_1 + 0x7c);
  if (0 < iVar12) {
    pcVar14 = local_138;
    uVar11 = uVar21;
    do {
      *pcVar14 = (char)uVar11;
      pcVar14 = pcVar14 + 1;
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar9;
    } while ((int)uVar9 < iVar12);
  }
  iVar12 = *(int *)(param_1 + 0x6c);
  uVar11 = uVar21;
  uVar17 = uVar21;
  uVar19 = uVar21;
  uVar20 = uVar21;
  if (0 < iVar12) {
    do {
      cVar3 = local_138[1];
      uVar18 = (uint)uVar19;
      iVar5 = *(int *)(lVar6 + (longlong)(int)uVar17 * 4);
      iVar10 = iVar5 + -1;
      if (iVar10 < 0) {
        iVar10 = iVar12 + -1 + iVar5;
      }
      cVar2 = *(char *)((ulonglong)*(byte *)(iVar10 + lVar7) + 0x180 + param_1);
      iVar12 = (int)uVar11;
      if (local_138[0] == cVar2) {
        uVar11 = (ulonglong)(iVar12 + 1);
      }
      else {
        if (0 < iVar12) {
          uVar9 = iVar12 - 1;
          while( true ) {
            if ((uVar9 & 1) == 0) {
              *(undefined2 *)(lVar8 + uVar20 * 2) = 0;
              *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
            }
            else {
              *(undefined2 *)(lVar8 + uVar20 * 2) = 1;
              *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
            }
            uVar20 = uVar20 + 1;
            uVar18 = (int)uVar19 + 1;
            uVar19 = (ulonglong)uVar18;
            uVar11 = uVar21;
            if ((int)uVar9 < 2) break;
            uVar9 = (int)(uVar9 - 2) / 2;
          }
        }
        pcVar14 = local_138 + 1;
        local_138[1] = local_138[0];
        local_138[0] = cVar3;
        while (cVar2 != local_138[0]) {
          pcVar14 = pcVar14 + 1;
          cVar3 = *pcVar14;
          *pcVar14 = local_138[0];
          local_138[0] = cVar3;
        }
        iVar12 = (int)pcVar14 - (int)local_138;
        uVar19 = (ulonglong)(uVar18 + 1);
        *(short *)(lVar8 + uVar20 * 2) = (short)iVar12 + 1;
        uVar20 = uVar20 + 1;
        piVar1 = (int *)(param_1 + 0x2a4 + (longlong)iVar12 * 4);
        *piVar1 = *piVar1 + 1;
      }
      uVar18 = (uint)uVar19;
      iVar12 = *(int *)(param_1 + 0x6c);
      uVar9 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar9;
    } while ((int)uVar9 < iVar12);
    if (0 < (int)uVar11) {
      uVar9 = (int)uVar11 - 1;
      puVar15 = (undefined2 *)(lVar8 + (longlong)(int)uVar18 * 2);
      while( true ) {
        if ((uVar9 & 1) == 0) {
          *puVar15 = 0;
          *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
        }
        else {
          *puVar15 = 1;
          *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
        }
        uVar18 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar18;
        if ((int)uVar9 < 2) break;
        uVar9 = (int)(uVar9 - 2) / 2;
        puVar15 = puVar15 + 1;
      }
    }
  }
  *(short *)(lVar8 + (longlong)(int)uVar18 * 2) = (short)iVar4 + 1;
  piVar1 = (int *)(param_1 + 0x2a4 + (longlong)iVar4 * 4);
  *piVar1 = *piVar1 + 1;
  *(uint *)(param_1 + 0x29c) = uVar18 + 1;
  return;
}

