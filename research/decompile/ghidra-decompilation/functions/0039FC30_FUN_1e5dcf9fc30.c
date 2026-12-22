/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9fc30
 * RVA: 0x39FC30
 * Ghidra symbol: FUN_1e5dcf9fc30
 * Signature: undefined FUN_1e5dcf9fc30(void)
 */

int FUN_1e5dcf9fc30(longlong param_1,uint param_2,undefined8 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  int local_res20 [2];
  
  uVar10 = 0;
  uVar15 = 0;
  local_res20[0] = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    return 0;
  }
  if (param_2 != 0) {
    uVar14 = uVar10;
    if ((0xf < param_2) && (uVar14 = 0, 1 < DAT_1e5dd2f8bd8)) {
      uVar15 = 0;
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar21 = 0;
      uVar22 = 0;
      uVar23 = 0;
      uVar24 = 0;
      uVar25 = 0;
      uVar26 = 0;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar30 = 0;
      do {
        iVar12 = (int)uVar10;
        puVar11 = (ushort *)(*(longlong *)(param_1 + 8) + uVar10 * 2);
        uVar1 = *puVar11;
        uVar2 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        uVar5 = puVar11[4];
        uVar6 = puVar11[5];
        uVar7 = puVar11[6];
        uVar8 = puVar11[7];
        uVar13 = iVar12 + 0x10;
        uVar10 = (ulonglong)uVar13;
        uVar15 = (uVar15 < uVar1) * uVar1 | (uVar15 >= uVar1) * uVar15;
        uVar16 = (uVar16 < uVar2) * uVar2 | (uVar16 >= uVar2) * uVar16;
        uVar17 = (uVar17 < uVar3) * uVar3 | (uVar17 >= uVar3) * uVar17;
        uVar18 = (uVar18 < uVar4) * uVar4 | (uVar18 >= uVar4) * uVar18;
        uVar19 = (uVar19 < uVar5) * uVar5 | (uVar19 >= uVar5) * uVar19;
        uVar20 = (uVar20 < uVar6) * uVar6 | (uVar20 >= uVar6) * uVar20;
        uVar21 = (uVar21 < uVar7) * uVar7 | (uVar21 >= uVar7) * uVar21;
        uVar22 = (uVar22 < uVar8) * uVar8 | (uVar22 >= uVar8) * uVar22;
        puVar11 = (ushort *)(*(longlong *)(param_1 + 8) + (ulonglong)(iVar12 + 8) * 2);
        uVar1 = *puVar11;
        uVar2 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        uVar5 = puVar11[4];
        uVar6 = puVar11[5];
        uVar7 = puVar11[6];
        uVar8 = puVar11[7];
        uVar23 = (uVar23 < uVar1) * uVar1 | (uVar23 >= uVar1) * uVar23;
        uVar24 = (uVar24 < uVar2) * uVar2 | (uVar24 >= uVar2) * uVar24;
        uVar25 = (uVar25 < uVar3) * uVar3 | (uVar25 >= uVar3) * uVar25;
        uVar26 = (uVar26 < uVar4) * uVar4 | (uVar26 >= uVar4) * uVar26;
        uVar27 = (uVar27 < uVar5) * uVar5 | (uVar27 >= uVar5) * uVar27;
        uVar28 = (uVar28 < uVar6) * uVar6 | (uVar28 >= uVar6) * uVar28;
        uVar29 = (uVar29 < uVar7) * uVar7 | (uVar29 >= uVar7) * uVar29;
        uVar30 = (uVar30 < uVar8) * uVar8 | (uVar30 >= uVar8) * uVar30;
      } while (uVar13 < (param_2 & 0xfffffff0));
      uVar15 = (uVar15 < uVar23) * uVar23 | (uVar15 >= uVar23) * uVar15;
      uVar16 = (uVar16 < uVar24) * uVar24 | (uVar16 >= uVar24) * uVar16;
      uVar17 = (uVar17 < uVar25) * uVar25 | (uVar17 >= uVar25) * uVar17;
      uVar18 = (uVar18 < uVar26) * uVar26 | (uVar18 >= uVar26) * uVar18;
      uVar19 = (uVar19 < uVar27) * uVar27 | (uVar19 >= uVar27) * uVar19;
      uVar20 = (uVar20 < uVar28) * uVar28 | (uVar20 >= uVar28) * uVar20;
      uVar21 = (uVar21 < uVar29) * uVar29 | (uVar21 >= uVar29) * uVar21;
      uVar22 = (uVar22 < uVar30) * uVar30 | (uVar22 >= uVar30) * uVar22;
      uVar15 = (uVar15 < uVar19) * uVar19 | (uVar15 >= uVar19) * uVar15;
      uVar16 = (uVar16 < uVar20) * uVar20 | (uVar16 >= uVar20) * uVar16;
      uVar17 = (uVar17 < uVar21) * uVar21 | (uVar17 >= uVar21) * uVar17;
      uVar18 = (uVar18 < uVar22) * uVar22 | (uVar18 >= uVar22) * uVar18;
      uVar15 = (uVar15 < uVar17) * uVar17 | (uVar15 >= uVar17) * uVar15;
      uVar16 = (uVar16 < uVar18) * uVar18 | (uVar16 >= uVar18) * uVar16;
      uVar15 = (uVar15 < uVar16) * uVar16 | (uVar15 >= uVar16) * uVar15;
      uVar14 = uVar10;
      if (param_2 <= uVar13) goto LAB_1e5dcf9fd1a;
    }
    puVar11 = (ushort *)(*(longlong *)(param_1 + 8) + uVar14 * 2);
    uVar10 = (ulonglong)(param_2 - (int)uVar14);
    do {
      uVar16 = *puVar11;
      puVar11 = puVar11 + 1;
      if (uVar16 <= uVar15) {
        uVar16 = uVar15;
      }
      uVar15 = uVar16;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
LAB_1e5dcf9fd1a:
  uVar9 = FUN_1e5dcf7ce50(param_3,2,0,uVar15 + 1,0,local_res20);
  *(undefined8 *)(param_1 + 0x10) = uVar9;
  uVar13 = param_2;
  if (local_res20[0] == 0) {
    while (uVar13 = uVar13 - 1, uVar13 < param_2) {
      *(short *)(*(longlong *)(param_1 + 0x10) +
                (ulonglong)*(ushort *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar13 * 2) * 2) =
           (short)uVar13;
    }
    *(uint *)(param_1 + 0x18) = (uint)uVar15;
    *(uint *)(param_1 + 0x1c) = param_2;
  }
  return local_res20[0];
}

