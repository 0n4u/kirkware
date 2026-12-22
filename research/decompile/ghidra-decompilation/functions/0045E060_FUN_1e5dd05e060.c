/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05e060
 * RVA: 0x45E060
 * Ghidra symbol: FUN_1e5dd05e060
 * Signature: undefined FUN_1e5dd05e060(void)
 */

void FUN_1e5dd05e060(uint *param_1,longlong param_2,longlong param_3,longlong param_4,uint *param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined1 (*pauVar27) [16];
  longlong lVar28;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  lVar28 = 7;
  uVar2 = *(undefined8 *)(param_5 + 0xc);
  uVar3 = *(undefined8 *)(param_5 + 0xe);
  do {
    uVar4 = *(undefined8 *)(param_5 + 0x14);
    uVar5 = *(undefined8 *)(param_5 + 0x16);
    local_a8 = *(undefined8 *)(param_5 + 0x10);
    uStack_a0 = *(undefined8 *)(param_5 + 0x12);
    local_b8 = uVar4;
    uStack_b0 = uVar5;
    puVar26 = (undefined8 *)FUN_1e5dd060850(local_98,&local_a8,&local_b8);
    local_a8 = *(undefined8 *)(param_5 + 0x10);
    uStack_a0 = *(undefined8 *)(param_5 + 0x12);
    uVar6 = puVar26[1];
    *(undefined8 *)(param_5 + 0x14) = *puVar26;
    *(undefined8 *)(param_5 + 0x16) = uVar6;
    local_b8 = *(undefined8 *)(param_5 + 0xc);
    uStack_b0 = *(undefined8 *)(param_5 + 0xe);
    puVar26 = (undefined8 *)FUN_1e5dd060850(local_88,&local_b8,&local_a8);
    local_a8 = *(undefined8 *)(param_5 + 0xc);
    uStack_a0 = *(undefined8 *)(param_5 + 0xe);
    uVar6 = puVar26[1];
    *(undefined8 *)(param_5 + 0x10) = *puVar26;
    *(undefined8 *)(param_5 + 0x12) = uVar6;
    local_b8 = *(undefined8 *)(param_5 + 8);
    uStack_b0 = *(undefined8 *)(param_5 + 10);
    puVar26 = (undefined8 *)FUN_1e5dd060850(local_78,&local_b8,&local_a8);
    local_a8 = *(undefined8 *)(param_5 + 8);
    uStack_a0 = *(undefined8 *)(param_5 + 10);
    uVar6 = puVar26[1];
    *(undefined8 *)(param_5 + 0xc) = *puVar26;
    *(undefined8 *)(param_5 + 0xe) = uVar6;
    local_b8 = *(undefined8 *)(param_5 + 4);
    uStack_b0 = *(undefined8 *)(param_5 + 6);
    puVar26 = (undefined8 *)FUN_1e5dd060850(local_68,&local_b8,&local_a8);
    local_a8 = *(undefined8 *)(param_5 + 4);
    uStack_a0 = *(undefined8 *)(param_5 + 6);
    uVar6 = puVar26[1];
    *(undefined8 *)(param_5 + 8) = *puVar26;
    *(undefined8 *)(param_5 + 10) = uVar6;
    local_b8 = *(undefined8 *)param_5;
    uStack_b0 = *(undefined8 *)(param_5 + 2);
    puVar26 = (undefined8 *)FUN_1e5dd060850(local_58,&local_b8,&local_a8);
    local_a8 = *(undefined8 *)param_5;
    uStack_a0 = *(undefined8 *)(param_5 + 2);
    uVar6 = puVar26[1];
    *(undefined8 *)(param_5 + 4) = *puVar26;
    *(undefined8 *)(param_5 + 6) = uVar6;
    local_b8 = uVar4;
    uStack_b0 = uVar5;
    pauVar27 = (undefined1 (*) [16])FUN_1e5dd060850(local_48,&local_b8,&local_a8);
    auVar1 = *pauVar27;
    *param_5 = auVar1._0_4_ ^ (uint)(param_3 * 8) ^ (uint)uVar2;
    param_5[1] = auVar1._4_4_ ^
                 (uint)((ulonglong)uVar2 >> 0x20) ^ (uint)((ulonglong)(param_3 * 8) >> 0x20);
    param_5[2] = auVar1._8_4_ ^ (uint)(param_4 * 8) ^ (uint)uVar3;
    param_5[3] = auVar1._12_4_ ^
                 (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)(param_4 * 8) >> 0x20);
    lVar28 = lVar28 + -1;
  } while (lVar28 != 0);
  if (param_2 == 0x10) {
    uVar8 = param_5[1];
    uVar9 = param_5[2];
    uVar10 = param_5[3];
    uVar11 = param_5[9];
    uVar12 = param_5[10];
    uVar13 = param_5[0xb];
    uVar14 = param_5[0x11];
    uVar15 = param_5[0x12];
    uVar16 = param_5[0x13];
    uVar17 = param_5[0x15];
    uVar18 = param_5[0x16];
    uVar19 = param_5[0x17];
    uVar20 = param_5[0xd];
    uVar21 = param_5[0xe];
    uVar22 = param_5[0xf];
    uVar23 = param_5[5];
    uVar24 = param_5[6];
    uVar25 = param_5[7];
    *param_1 = *param_5 ^ param_5[4] ^ param_5[8] ^ param_5[0xc] ^ param_5[0x10] ^ param_5[0x14];
    param_1[1] = uVar23 ^ uVar8 ^ uVar20 ^ uVar11 ^ uVar17 ^ uVar14;
    param_1[2] = uVar9 ^ uVar24 ^ uVar12 ^ uVar21 ^ uVar15 ^ uVar18;
    param_1[3] = uVar25 ^ uVar10 ^ uVar22 ^ uVar13 ^ uVar19 ^ uVar16;
  }
  else if (param_2 == 0x20) {
    uVar2 = *(undefined8 *)param_5;
    uVar3 = *(undefined8 *)(param_5 + 4);
    uVar4 = *(undefined8 *)(param_5 + 8);
    uVar5 = *(undefined8 *)(param_5 + 2);
    uVar6 = *(undefined8 *)(param_5 + 10);
    uVar7 = *(undefined8 *)(param_5 + 6);
    *param_1 = (uint)uVar2 ^ (uint)uVar3 ^ (uint)uVar4;
    param_1[1] = (uint)((ulonglong)uVar2 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20) ^
                 (uint)((ulonglong)uVar3 >> 0x20);
    param_1[2] = (uint)uVar5 ^ (uint)uVar7 ^ (uint)uVar6;
    param_1[3] = (uint)((ulonglong)uVar5 >> 0x20) ^ (uint)((ulonglong)uVar6 >> 0x20) ^
                 (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = *(undefined8 *)(param_5 + 0xc);
    uVar3 = *(undefined8 *)(param_5 + 0x10);
    uVar4 = *(undefined8 *)(param_5 + 0x14);
    uVar5 = *(undefined8 *)(param_5 + 0xe);
    uVar6 = *(undefined8 *)(param_5 + 0x16);
    uVar7 = *(undefined8 *)(param_5 + 0x12);
    param_1[4] = (uint)uVar2 ^ (uint)uVar3 ^ (uint)uVar4;
    param_1[5] = (uint)((ulonglong)uVar2 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20) ^
                 (uint)((ulonglong)uVar3 >> 0x20);
    param_1[6] = (uint)uVar5 ^ (uint)uVar7 ^ (uint)uVar6;
    param_1[7] = (uint)((ulonglong)uVar5 >> 0x20) ^ (uint)((ulonglong)uVar6 >> 0x20) ^
                 (uint)((ulonglong)uVar7 >> 0x20);
  }
  else {
    FUN_1e5dd16b110(param_1,0,param_2);
  }
  return;
}

