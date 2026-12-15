/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd076930
 * RVA: 0x476930
 * Ghidra symbol: FUN_1e5dd076930
 * Signature: undefined FUN_1e5dd076930(void)
 */

void FUN_1e5dd076930(uint *param_1,longlong param_2,longlong param_3,longlong param_4,uint *param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  undefined8 *puVar24;
  undefined1 (*pauVar25) [16];
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  lVar30 = 7;
  uVar28 = (uint)(param_3 * 8) ^ (uint)*(undefined8 *)(param_5 + 8);
  uVar27 = (uint)((ulonglong)*(undefined8 *)(param_5 + 8) >> 0x20) ^
           (uint)((ulonglong)(param_3 * 8) >> 0x20);
  uVar29 = (uint)(param_4 * 8) ^ (uint)*(undefined8 *)(param_5 + 10);
  uVar26 = (uint)((ulonglong)*(undefined8 *)(param_5 + 10) >> 0x20) ^
           (uint)((ulonglong)(param_4 * 8) >> 0x20);
  do {
    uVar2 = *(undefined8 *)(param_5 + 0x1c);
    uVar3 = *(undefined8 *)(param_5 + 0x1e);
    local_c8 = *(undefined8 *)(param_5 + 0x18);
    uStack_c0 = *(undefined8 *)(param_5 + 0x1a);
    local_d8 = uVar2;
    uStack_d0 = uVar3;
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_b8,&local_c8,&local_d8);
    local_c8 = *(undefined8 *)(param_5 + 0x18);
    uStack_c0 = *(undefined8 *)(param_5 + 0x1a);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 0x1c) = *puVar24;
    *(undefined8 *)(param_5 + 0x1e) = uVar4;
    local_d8 = *(undefined8 *)(param_5 + 0x14);
    uStack_d0 = *(undefined8 *)(param_5 + 0x16);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_a8,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)(param_5 + 0x14);
    uStack_c0 = *(undefined8 *)(param_5 + 0x16);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 0x18) = *puVar24;
    *(undefined8 *)(param_5 + 0x1a) = uVar4;
    local_d8 = *(undefined8 *)(param_5 + 0x10);
    uStack_d0 = *(undefined8 *)(param_5 + 0x12);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_98,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)(param_5 + 0x10);
    uStack_c0 = *(undefined8 *)(param_5 + 0x12);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 0x14) = *puVar24;
    *(undefined8 *)(param_5 + 0x16) = uVar4;
    local_d8 = *(undefined8 *)(param_5 + 0xc);
    uStack_d0 = *(undefined8 *)(param_5 + 0xe);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_88,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)(param_5 + 0xc);
    uStack_c0 = *(undefined8 *)(param_5 + 0xe);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 0x10) = *puVar24;
    *(undefined8 *)(param_5 + 0x12) = uVar4;
    local_d8 = *(undefined8 *)(param_5 + 8);
    uStack_d0 = *(undefined8 *)(param_5 + 10);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_78,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)(param_5 + 8);
    uStack_c0 = *(undefined8 *)(param_5 + 10);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 0xc) = *puVar24;
    *(undefined8 *)(param_5 + 0xe) = uVar4;
    local_d8 = *(undefined8 *)(param_5 + 4);
    uStack_d0 = *(undefined8 *)(param_5 + 6);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_68,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)(param_5 + 4);
    uStack_c0 = *(undefined8 *)(param_5 + 6);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 8) = *puVar24;
    *(undefined8 *)(param_5 + 10) = uVar4;
    local_d8 = *(undefined8 *)param_5;
    uStack_d0 = *(undefined8 *)(param_5 + 2);
    puVar24 = (undefined8 *)FUN_1e5dd060850(local_58,&local_d8,&local_c8);
    local_c8 = *(undefined8 *)param_5;
    uStack_c0 = *(undefined8 *)(param_5 + 2);
    uVar4 = puVar24[1];
    *(undefined8 *)(param_5 + 4) = *puVar24;
    *(undefined8 *)(param_5 + 6) = uVar4;
    local_d8 = uVar2;
    uStack_d0 = uVar3;
    pauVar25 = (undefined1 (*) [16])FUN_1e5dd060850(local_48,&local_d8,&local_c8);
    uVar2 = *(undefined8 *)(*pauVar25 + 8);
    *(undefined8 *)param_5 = *(undefined8 *)*pauVar25;
    *(undefined8 *)(param_5 + 2) = uVar2;
    auVar1 = *pauVar25;
    *param_5 = auVar1._0_4_ ^ uVar28;
    param_5[1] = auVar1._4_4_ ^ uVar27;
    param_5[2] = auVar1._8_4_ ^ uVar29;
    param_5[3] = auVar1._12_4_ ^ uVar26;
    auVar1 = *(undefined1 (*) [16])(param_5 + 0x10);
    param_5[0x10] = auVar1._0_4_ ^ uVar28;
    param_5[0x11] = auVar1._4_4_ ^ uVar27;
    param_5[0x12] = auVar1._8_4_ ^ uVar29;
    param_5[0x13] = auVar1._12_4_ ^ uVar26;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  if (param_2 == 0x10) {
    uVar26 = param_5[5];
    uVar27 = param_5[6];
    uVar28 = param_5[7];
    uVar2 = *(undefined8 *)param_5;
    uVar29 = param_5[9];
    uVar10 = param_5[10];
    uVar11 = param_5[0xb];
    uVar12 = param_5[0xd];
    uVar13 = param_5[0xe];
    uVar14 = param_5[0xf];
    uVar15 = param_5[0x19];
    uVar16 = param_5[0x1a];
    uVar17 = param_5[0x1b];
    uVar18 = param_5[0x11];
    uVar19 = param_5[0x12];
    uVar20 = param_5[0x13];
    uVar21 = param_5[0x15];
    uVar22 = param_5[0x16];
    uVar23 = param_5[0x17];
    uVar3 = *(undefined8 *)(param_5 + 2);
    *param_1 = (uint)uVar2 ^ param_5[4] ^ param_5[8] ^ param_5[0xc] ^ param_5[0x18] ^ param_5[0x10]
               ^ param_5[0x14];
    param_1[1] = uVar26 ^ (uint)((ulonglong)uVar2 >> 0x20) ^ uVar12 ^ uVar29 ^ uVar15 ^ uVar21 ^
                 uVar18;
    param_1[2] = (uint)uVar3 ^ uVar27 ^ uVar10 ^ uVar13 ^ uVar16 ^ uVar19 ^ uVar22;
    param_1[3] = uVar28 ^ (uint)((ulonglong)uVar3 >> 0x20) ^ uVar14 ^ uVar11 ^ uVar17 ^ uVar23 ^
                 uVar20;
  }
  else if (param_2 == 0x20) {
    uVar2 = *(undefined8 *)param_5;
    uVar3 = *(undefined8 *)(param_5 + 4);
    uVar4 = *(undefined8 *)(param_5 + 8);
    uVar5 = *(undefined8 *)(param_5 + 0xc);
    uVar6 = *(undefined8 *)(param_5 + 6);
    uVar7 = *(undefined8 *)(param_5 + 10);
    uVar8 = *(undefined8 *)(param_5 + 0xe);
    uVar9 = *(undefined8 *)(param_5 + 2);
    *param_1 = (uint)uVar2 ^ (uint)uVar3 ^ (uint)uVar4 ^ (uint)uVar5;
    param_1[1] = (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar2 >> 0x20) ^
                 (uint)((ulonglong)uVar5 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20);
    param_1[2] = (uint)uVar9 ^ (uint)uVar6 ^ (uint)uVar7 ^ (uint)uVar8;
    param_1[3] = (uint)((ulonglong)uVar6 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20) ^
                 (uint)((ulonglong)uVar8 >> 0x20) ^ (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = *(undefined8 *)(param_5 + 0x10);
    uVar3 = *(undefined8 *)(param_5 + 0x14);
    uVar4 = *(undefined8 *)(param_5 + 0x18);
    uVar5 = *(undefined8 *)(param_5 + 0x1c);
    uVar6 = *(undefined8 *)(param_5 + 0x16);
    uVar7 = *(undefined8 *)(param_5 + 0x1a);
    uVar8 = *(undefined8 *)(param_5 + 0x1e);
    uVar9 = *(undefined8 *)(param_5 + 0x12);
    param_1[4] = (uint)uVar2 ^ (uint)uVar3 ^ (uint)uVar4 ^ (uint)uVar5;
    param_1[5] = (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar2 >> 0x20) ^
                 (uint)((ulonglong)uVar5 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20);
    param_1[6] = (uint)uVar9 ^ (uint)uVar6 ^ (uint)uVar7 ^ (uint)uVar8;
    param_1[7] = (uint)((ulonglong)uVar6 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20) ^
                 (uint)((ulonglong)uVar8 >> 0x20) ^ (uint)((ulonglong)uVar7 >> 0x20);
  }
  else {
    FUN_1e5dd16b110(param_1,0,param_2);
  }
  return;
}

