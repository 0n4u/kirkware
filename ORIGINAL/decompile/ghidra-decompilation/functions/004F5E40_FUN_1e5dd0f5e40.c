/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f5e40
 * RVA: 0x4F5E40
 * Ghidra symbol: FUN_1e5dd0f5e40
 * Signature: undefined FUN_1e5dd0f5e40(void)
 */

undefined8 FUN_1e5dd0f5e40(ulonglong param_1,longlong param_2)

{
  short *psVar1;
  byte bVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  
  uVar4 = *(ulonglong *)(param_2 + 0x370);
  uVar14 = *(ulonglong *)(param_2 + 0x378);
  lVar12 = *(longlong *)(param_2 + 0x380);
  lVar17 = *(longlong *)(param_2 + 0x388);
  uVar5 = *(ulonglong *)(param_2 + 0x368);
  lVar6 = *(longlong *)(param_2 + 0x410);
  iVar8 = FUN_1e5dd0f7f80(param_2 + 8);
  if (iVar8 == 0) {
    uVar9 = 2;
  }
  else {
    while( true ) {
      while( true ) {
        uVar16 = uVar14;
        if ((param_1 <= uVar16) || (lVar17 == 0)) goto LAB_1e5dd0f6054;
        puVar7 = *(uint **)(param_2 + 0x18);
        if (*(uint **)(param_2 + 0x20) <= puVar7) {
          *(ulonglong *)(param_2 + 0x378) = uVar16;
          uVar9 = 2;
          *(longlong *)(param_2 + 0x380) = lVar12;
          *(ulonglong *)(param_2 + 0x370) = uVar4;
          *(ulonglong *)(param_2 + 0x368) = uVar5;
          goto LAB_1e5dd0f6059;
        }
        uVar14 = *(ulonglong *)(param_2 + 0x10);
        if (uVar14 < 0x21) {
          *(ulonglong *)(param_2 + 8) =
               *(ulonglong *)(param_2 + 8) | (ulonglong)*puVar7 << ((byte)uVar14 & 0x3f);
          uVar14 = uVar14 + 0x20;
          *(uint **)(param_2 + 0x18) = puVar7 + 1;
          *(ulonglong *)(param_2 + 0x10) = uVar14;
        }
        uVar10 = *(ulonglong *)(param_2 + 8) & 0x1f;
        bVar2 = *(byte *)(param_2 + 0x390 + uVar10 * 4);
        lVar15 = uVar14 - bVar2;
        uVar18 = *(ulonglong *)(param_2 + 8) >> (bVar2 & 0x3f);
        *(longlong *)(param_2 + 0x10) = lVar15;
        *(ulonglong *)(param_2 + 8) = uVar18;
        uVar3 = *(ushort *)(param_2 + 0x392 + uVar10 * 4);
        uVar14 = (ulonglong)uVar3;
        if (0xf < uVar14) break;
        lVar12 = 0;
        if (uVar14 == 0) {
          uVar14 = uVar16 + 1;
        }
        else {
          *(short *)(lVar6 + (longlong)*(int *)(param_2 + 0x9b8 + uVar14 * 4) * 2) = (short)uVar16;
          *(int *)(param_2 + 0x9b8 + uVar14 * 4) = (int)uVar16;
          lVar17 = lVar17 - (0x8000UL >> ((byte)uVar3 & 0x3f));
          psVar1 = (short *)(param_2 + 0xa4a + uVar14 * 2);
          *psVar1 = *psVar1 + 1;
          uVar4 = uVar14;
          uVar14 = uVar16 + 1;
        }
      }
      lVar13 = (ulonglong)(uVar14 != 0x10) + 2;
      uVar10 = *(ulonglong *)(&DAT_1e5dd201f50 + lVar13 * 8);
      *(longlong *)(param_2 + 0x10) = lVar15 - lVar13;
      *(ulonglong *)(param_2 + 8) = uVar18 >> (sbyte)lVar13;
      uVar11 = uVar4;
      if (uVar14 != 0x10) {
        uVar11 = 0;
      }
      lVar15 = 0;
      if (uVar5 == uVar11) {
        lVar15 = lVar12;
        uVar11 = uVar5;
      }
      lVar12 = 0;
      if (lVar15 != 0) {
        lVar12 = lVar15 + -2 << (uVar14 != 0x10) + 2;
      }
      lVar12 = (uVar10 & uVar18) + 3 + lVar12;
      lVar15 = lVar12 - lVar15;
      uVar14 = lVar15 + uVar16;
      if (param_1 < uVar14) break;
      uVar5 = uVar11;
      if (uVar11 != 0) {
        iVar8 = *(int *)(param_2 + 0x9b8 + uVar11 * 4);
        do {
          *(short *)(lVar6 + (longlong)iVar8 * 2) = (short)uVar16;
          iVar8 = (int)uVar16;
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar14);
        *(int *)(param_2 + 0x9b8 + uVar11 * 4) = iVar8;
        lVar17 = lVar17 - (lVar15 << (0xfU - (char)uVar11 & 0x3f));
        psVar1 = (short *)(param_2 + 0xa4a + uVar11 * 2);
        *psVar1 = *psVar1 + (short)lVar15;
        uVar14 = uVar16;
      }
    }
    lVar17 = 0xfffff;
LAB_1e5dd0f6054:
    uVar9 = 1;
LAB_1e5dd0f6059:
    *(longlong *)(param_2 + 0x388) = lVar17;
  }
  return uVar9;
}

