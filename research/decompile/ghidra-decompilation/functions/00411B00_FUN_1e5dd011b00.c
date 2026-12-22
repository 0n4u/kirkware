/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011b00
 * RVA: 0x411B00
 * Ghidra symbol: FUN_1e5dd011b00
 * Signature: undefined FUN_1e5dd011b00(void)
 */

undefined4 FUN_1e5dd011b00(byte *param_1,undefined8 *param_2,longlong *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  byte local_118 [256];
  
  uVar9 = 0;
  *param_2 = 0;
  *param_3 = 0;
  uVar8 = 0xffffffffffffffff;
  do {
    uVar10 = uVar8;
    uVar8 = uVar10 + 1;
  } while (param_1[uVar8] != 0);
  if ((uVar8 == 0) || ((uVar8 & 3) != 0)) {
LAB_1e5dd011d84:
    uVar2 = 0x3d;
  }
  else {
    pbVar5 = param_1 + uVar10;
    bVar1 = *pbVar5;
    uVar10 = uVar9;
    while (bVar1 == 0x3d) {
      uVar10 = uVar10 + 1;
      pbVar5 = pbVar5 + -1;
      if (2 < uVar10) goto LAB_1e5dd011d84;
      bVar1 = *pbVar5;
    }
    uVar8 = uVar8 >> 2;
    lVar15 = uVar8 * 3 - uVar10;
    puVar6 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar15 + 1);
    if (puVar6 == (undefined1 *)0x0) {
      uVar2 = 0x1b;
    }
    else {
      local_118[0x20] = 0xff;
      local_118[0x21] = 0xff;
      local_118[0x22] = 0xff;
      local_118[0x23] = 0xff;
      local_118[0x24] = 0xff;
      local_118[0x25] = 0xff;
      local_118[0x26] = 0xff;
      local_118[0x27] = 0xff;
      local_118[0x28] = 0xff;
      local_118[0x29] = 0xff;
      local_118[0x2a] = 0xff;
      local_118[0xfb] = 0xff;
      local_118[0xfc] = 0xff;
      local_118[0xfd] = 0xff;
      local_118[0xfe] = 0xff;
      local_118[0xff] = 0xff;
      local_118[0] = 0xff;
      local_118[1] = 0xff;
      local_118[2] = 0xff;
      local_118[3] = 0xff;
      local_118[4] = 0xff;
      local_118[5] = 0xff;
      local_118[6] = 0xff;
      local_118[7] = 0xff;
      local_118[8] = 0xff;
      local_118[9] = 0xff;
      local_118[10] = 0xff;
      local_118[0xb] = 0xff;
      local_118[0xc] = 0xff;
      local_118[0xd] = 0xff;
      local_118[0xe] = 0xff;
      local_118[0xf] = 0xff;
      local_118[0x10] = 0xff;
      local_118[0x11] = 0xff;
      local_118[0x12] = 0xff;
      local_118[0x13] = 0xff;
      local_118[0x14] = 0xff;
      local_118[0x15] = 0xff;
      local_118[0x16] = 0xff;
      local_118[0x17] = 0xff;
      local_118[0x18] = 0xff;
      local_118[0x19] = 0xff;
      local_118[0x1a] = 0xff;
      local_118[0x1b] = 0xff;
      local_118[0x1c] = 0xff;
      local_118[0x1d] = 0xff;
      local_118[0x1e] = 0xff;
      local_118[0x1f] = 0xff;
      local_118[0x7b] = 0xff;
      local_118[0x7c] = 0xff;
      local_118[0x7d] = 0xff;
      local_118[0x7e] = 0xff;
      local_118[0x7f] = 0xff;
      local_118[0x80] = 0xff;
      local_118[0x81] = 0xff;
      local_118[0x82] = 0xff;
      local_118[0x83] = 0xff;
      local_118[0x84] = 0xff;
      local_118[0x85] = 0xff;
      local_118[0x86] = 0xff;
      local_118[0x87] = 0xff;
      local_118[0x88] = 0xff;
      local_118[0x89] = 0xff;
      local_118[0x8a] = 0xff;
      local_118[0x8b] = 0xff;
      local_118[0x8c] = 0xff;
      local_118[0x8d] = 0xff;
      local_118[0x8e] = 0xff;
      local_118[0x8f] = 0xff;
      local_118[0x90] = 0xff;
      local_118[0x91] = 0xff;
      local_118[0x92] = 0xff;
      local_118[0x93] = 0xff;
      local_118[0x94] = 0xff;
      local_118[0x95] = 0xff;
      local_118[0x96] = 0xff;
      local_118[0x97] = 0xff;
      local_118[0x98] = 0xff;
      local_118[0x99] = 0xff;
      local_118[0x9a] = 0xff;
      local_118[0x9b] = 0xff;
      local_118[0x9c] = 0xff;
      local_118[0x9d] = 0xff;
      local_118[0x9e] = 0xff;
      local_118[0x9f] = 0xff;
      local_118[0xa0] = 0xff;
      local_118[0xa1] = 0xff;
      local_118[0xa2] = 0xff;
      local_118[0xa3] = 0xff;
      local_118[0xa4] = 0xff;
      local_118[0xa5] = 0xff;
      local_118[0xa6] = 0xff;
      local_118[0xa7] = 0xff;
      local_118[0xa8] = 0xff;
      local_118[0xa9] = 0xff;
      local_118[0xaa] = 0xff;
      local_118[0xab] = 0xff;
      local_118[0xac] = 0xff;
      local_118[0xad] = 0xff;
      local_118[0xae] = 0xff;
      local_118[0xaf] = 0xff;
      local_118[0xb0] = 0xff;
      local_118[0xb1] = 0xff;
      local_118[0xb2] = 0xff;
      local_118[0xb3] = 0xff;
      local_118[0xb4] = 0xff;
      local_118[0xb5] = 0xff;
      local_118[0xb6] = 0xff;
      local_118[0xb7] = 0xff;
      local_118[0xb8] = 0xff;
      local_118[0xb9] = 0xff;
      local_118[0xba] = 0xff;
      local_118[0xbb] = 0xff;
      local_118[0xbc] = 0xff;
      local_118[0xbd] = 0xff;
      local_118[0xbe] = 0xff;
      local_118[0xbf] = 0xff;
      local_118[0xc0] = 0xff;
      local_118[0xc1] = 0xff;
      local_118[0xc2] = 0xff;
      local_118[0xc3] = 0xff;
      local_118[0xc4] = 0xff;
      local_118[0xc5] = 0xff;
      local_118[0xc6] = 0xff;
      local_118[199] = 0xff;
      local_118[200] = 0xff;
      local_118[0xc9] = 0xff;
      local_118[0xca] = 0xff;
      local_118[0xcb] = 0xff;
      local_118[0xcc] = 0xff;
      local_118[0xcd] = 0xff;
      local_118[0xce] = 0xff;
      local_118[0xcf] = 0xff;
      local_118[0xd0] = 0xff;
      local_118[0xd1] = 0xff;
      local_118[0xd2] = 0xff;
      local_118[0xd3] = 0xff;
      local_118[0xd4] = 0xff;
      local_118[0xd5] = 0xff;
      local_118[0xd6] = 0xff;
      local_118[0xd7] = 0xff;
      local_118[0xd8] = 0xff;
      local_118[0xd9] = 0xff;
      local_118[0xda] = 0xff;
      local_118[0xdb] = 0xff;
      local_118[0xdc] = 0xff;
      local_118[0xdd] = 0xff;
      local_118[0xde] = 0xff;
      local_118[0xdf] = 0xff;
      local_118[0xe0] = 0xff;
      local_118[0xe1] = 0xff;
      local_118[0xe2] = 0xff;
      local_118[0xe3] = 0xff;
      local_118[0xe4] = 0xff;
      local_118[0xe5] = 0xff;
      local_118[0xe6] = 0xff;
      local_118[0xe7] = 0xff;
      local_118[0xe8] = 0xff;
      local_118[0xe9] = 0xff;
      local_118[0xea] = 0xff;
      local_118[0xeb] = 0xff;
      local_118[0xec] = 0xff;
      local_118[0xed] = 0xff;
      local_118[0xee] = 0xff;
      local_118[0xef] = 0xff;
      local_118[0xf0] = 0xff;
      local_118[0xf1] = 0xff;
      local_118[0xf2] = 0xff;
      local_118[0xf3] = 0xff;
      local_118[0xf4] = 0xff;
      local_118[0xf5] = 0xff;
      local_118[0xf6] = 0xff;
      local_118[0xf7] = 0xff;
      local_118[0xf8] = 0xff;
      local_118[0xf9] = 0xff;
      local_118[0xfa] = 0xff;
      local_118[0x2b] = 0x3e;
      local_118[0x2c] = 0xff;
      local_118[0x2d] = 0xff;
      local_118[0x2e] = 0xff;
      local_118[0x2f] = 0x3f;
      local_118[0x30] = 0x34;
      local_118[0x31] = 0x35;
      local_118[0x32] = 0x36;
      local_118[0x33] = 0x37;
      local_118[0x34] = 0x38;
      local_118[0x35] = 0x39;
      local_118[0x36] = 0x3a;
      local_118[0x37] = 0x3b;
      local_118[0x38] = 0x3c;
      local_118[0x39] = 0x3d;
      local_118[0x3a] = 0xff;
      local_118[0x4b] = 10;
      local_118[0x4c] = 0xb;
      local_118[0x4d] = 0xc;
      local_118[0x4e] = 0xd;
      local_118[0x4f] = 0xe;
      local_118[0x50] = 0xf;
      local_118[0x51] = 0x10;
      local_118[0x52] = 0x11;
      local_118[0x53] = 0x12;
      local_118[0x54] = 0x13;
      local_118[0x55] = 0x14;
      local_118[0x56] = 0x15;
      local_118[0x57] = 0x16;
      local_118[0x58] = 0x17;
      local_118[0x59] = 0x18;
      local_118[0x5a] = 0x19;
      local_118[0x3b] = 0xff;
      local_118[0x3c] = 0xff;
      local_118[0x3d] = 0xff;
      local_118[0x3e] = 0xff;
      local_118[0x3f] = 0xff;
      local_118[0x40] = 0xff;
      local_118[0x41] = 0;
      local_118[0x42] = 1;
      local_118[0x43] = 2;
      local_118[0x44] = 3;
      local_118[0x45] = 4;
      local_118[0x46] = 5;
      local_118[0x47] = 6;
      local_118[0x48] = 7;
      local_118[0x49] = 8;
      local_118[0x4a] = 9;
      local_118[0x6b] = 0x24;
      local_118[0x6c] = 0x25;
      local_118[0x6d] = 0x26;
      local_118[0x6e] = 0x27;
      local_118[0x6f] = 0x28;
      local_118[0x70] = 0x29;
      local_118[0x71] = 0x2a;
      local_118[0x72] = 0x2b;
      local_118[0x73] = 0x2c;
      local_118[0x74] = 0x2d;
      local_118[0x75] = 0x2e;
      local_118[0x76] = 0x2f;
      local_118[0x77] = 0x30;
      local_118[0x78] = 0x31;
      local_118[0x79] = 0x32;
      local_118[0x7a] = 0x33;
      local_118[0x5b] = 0xff;
      local_118[0x5c] = 0xff;
      local_118[0x5d] = 0xff;
      local_118[0x5e] = 0xff;
      local_118[0x5f] = 0xff;
      local_118[0x60] = 0xff;
      local_118[0x61] = 0x1a;
      local_118[0x62] = 0x1b;
      local_118[99] = 0x1c;
      local_118[100] = 0x1d;
      local_118[0x65] = 0x1e;
      local_118[0x66] = 0x1f;
      local_118[0x67] = 0x20;
      local_118[0x68] = 0x21;
      local_118[0x69] = 0x22;
      local_118[0x6a] = 0x23;
      uVar7 = uVar9;
      uVar12 = uVar9;
      puVar13 = puVar6;
      uVar14 = uVar9;
      if (uVar8 != (uVar10 != 0)) {
        do {
          do {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            if (local_118[bVar1] == 0xff) goto LAB_1e5dd011d26;
            uVar3 = (int)uVar7 << 6;
            uVar11 = (int)uVar12 + 1;
            uVar4 = uVar3 | local_118[bVar1];
            uVar7 = (ulonglong)uVar4;
            uVar12 = (ulonglong)uVar11;
          } while ((int)uVar11 < 4);
          puVar13[2] = (char)uVar4;
          uVar14 = uVar14 + 1;
          puVar13[1] = (char)(uVar3 >> 8);
          *puVar13 = (char)(uVar3 >> 0x10);
          puVar13 = puVar13 + 3;
          uVar7 = uVar9;
          uVar12 = uVar9;
        } while (uVar14 < uVar8 - (uVar10 != 0));
      }
      uVar8 = uVar9;
      uVar7 = uVar9;
      if (uVar10 != 0) {
        do {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          if (bVar1 == 0x3d) {
            uVar3 = (int)uVar7 << 6;
            uVar9 = uVar9 + 1;
            if (uVar10 < uVar9) goto LAB_1e5dd011d26;
          }
          else {
            if (local_118[bVar1] == 0xff) {
LAB_1e5dd011d26:
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar6);
              return 0x3d;
            }
            uVar3 = (int)uVar7 << 6 | (uint)local_118[bVar1];
          }
          uVar4 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar4;
          uVar7 = (ulonglong)uVar3;
        } while ((int)uVar4 < 4);
        if (uVar10 == 1) {
          puVar13[1] = (char)(uVar3 >> 8);
        }
        *puVar13 = (char)(uVar3 >> 0x10);
        puVar13 = puVar13 + (3 - uVar10);
      }
      *puVar13 = 0;
      uVar2 = 0;
      *param_2 = puVar6;
      *param_3 = lVar15;
    }
  }
  return uVar2;
}

