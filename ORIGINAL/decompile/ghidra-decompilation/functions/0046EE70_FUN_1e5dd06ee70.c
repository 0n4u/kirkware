/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06ee70
 * RVA: 0x46EE70
 * Ghidra symbol: FUN_1e5dd06ee70
 * Signature: undefined FUN_1e5dd06ee70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06ee70(uint *param_1,uint *param_2,uint *param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_118;
  int local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint *local_f8;
  uint *local_c0;
  uint *local_a0;
  uint local_88 [20];
  
  if (param_4 != 0) {
    uVar1 = param_1[6];
    uVar2 = *param_1;
    uVar3 = param_1[3];
    uVar4 = param_1[2];
    uVar5 = param_1[7];
    uVar6 = param_1[1];
    uVar7 = param_1[8];
    uVar8 = param_1[9];
    uVar9 = param_1[10];
    uVar10 = param_1[4];
    uVar11 = param_1[0xb];
    local_120 = param_1[0xc];
    uVar12 = param_1[0xe];
    local_a0 = (uint *)0x0;
    uVar13 = param_1[5];
    uVar14 = param_1[0xf];
    local_118 = param_1[0xd];
    while( true ) {
      local_f8 = param_3;
      local_c0 = param_2;
      if (param_4 < 0x40) {
        uVar34 = 0;
        if (param_4 != 0) {
          uVar27 = 0;
          do {
            uVar34 = uVar34 + 1;
            *(undefined1 *)((longlong)local_88 + uVar27) =
                 *(undefined1 *)(uVar27 + (longlong)param_2);
            uVar27 = (ulonglong)uVar34;
          } while (uVar27 < param_4);
        }
        local_c0 = local_88;
        local_f8 = local_88;
        local_a0 = param_3;
      }
      local_114 = 0x14;
      uVar39 = local_120;
      uVar38 = uVar7;
      uVar28 = uVar8;
      uVar29 = uVar12;
      uVar34 = uVar3;
      uVar31 = local_118;
      uVar36 = uVar10;
      uVar40 = uVar6;
      uVar41 = uVar4;
      uVar42 = uVar2;
      local_128 = uVar11;
      local_124 = uVar9;
      local_110 = uVar13;
      local_10c = uVar1;
      local_108 = uVar5;
      local_104 = uVar14;
      do {
        uVar31 = uVar31 ^ uVar40 + local_110;
        uVar39 = uVar39 ^ uVar42 + uVar36;
        uVar29 = uVar29 ^ uVar41 + local_10c;
        uVar35 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar38 = uVar38 + uVar35;
        uVar39 = uVar38 ^ uVar36;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar42 = uVar42 + uVar36 + uVar39;
        uVar35 = uVar35 ^ uVar42;
        uVar33 = uVar35 >> 0x18 | uVar35 << 8;
        uVar38 = uVar38 + uVar33;
        uVar39 = uVar38 ^ uVar39;
        uVar36 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar28 = uVar28 + uVar36;
        uVar35 = uVar39 >> 0x19 | uVar39 << 7;
        uVar31 = uVar28 ^ local_110;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar40 = uVar40 + local_110 + uVar31;
        uVar36 = uVar36 ^ uVar40;
        uVar32 = uVar36 >> 0x18 | uVar36 << 8;
        uVar28 = uVar28 + uVar32;
        uVar31 = uVar28 ^ uVar31;
        uVar39 = uVar29 >> 0x10 | uVar29 << 0x10;
        local_124 = local_124 + uVar39;
        uVar36 = uVar31 >> 0x19 | uVar31 << 7;
        uVar31 = local_124 ^ local_10c;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar41 = uVar41 + local_10c + uVar31;
        uVar39 = uVar39 ^ uVar41;
        uVar30 = uVar39 >> 0x18 | uVar39 << 8;
        local_124 = local_124 + uVar30;
        uVar31 = local_124 ^ uVar31;
        uVar39 = uVar31 >> 0x19 | uVar31 << 7;
        uVar42 = uVar42 + uVar36;
        local_104 = local_104 ^ uVar34 + local_108;
        uVar40 = uVar40 + uVar39;
        uVar33 = uVar33 ^ uVar40;
        uVar29 = local_104 >> 0x10 | local_104 << 0x10;
        local_128 = local_128 + uVar29;
        uVar31 = local_128 ^ local_108;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar34 = uVar34 + local_108 + uVar31;
        uVar29 = uVar29 ^ uVar34;
        uVar29 = uVar29 >> 0x18 | uVar29 << 8;
        local_128 = local_128 + uVar29;
        uVar29 = uVar29 ^ uVar42;
        uVar31 = local_128 ^ uVar31;
        uVar37 = uVar29 >> 0x10 | uVar29 << 0x10;
        local_124 = local_124 + uVar37;
        uVar29 = uVar31 >> 0x19 | uVar31 << 7;
        uVar36 = local_124 ^ uVar36;
        uVar31 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar42 = uVar42 + uVar31;
        uVar37 = uVar37 ^ uVar42;
        local_104 = uVar37 >> 0x18 | uVar37 << 8;
        local_124 = local_124 + local_104;
        uVar31 = local_124 ^ uVar31;
        uVar36 = uVar33 >> 0x10 | uVar33 << 0x10;
        local_128 = local_128 + uVar36;
        local_110 = uVar31 >> 0x19 | uVar31 << 7;
        uVar39 = local_128 ^ uVar39;
        uVar31 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar40 = uVar40 + uVar31;
        uVar36 = uVar36 ^ uVar40;
        uVar39 = uVar36 >> 0x18 | uVar36 << 8;
        local_128 = local_128 + uVar39;
        uVar41 = uVar41 + uVar29;
        uVar32 = uVar32 ^ uVar41;
        uVar34 = uVar34 + uVar35;
        uVar30 = uVar30 ^ uVar34;
        uVar31 = local_128 ^ uVar31;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar38 = uVar38 + uVar32;
        local_10c = uVar31 >> 0x19 | uVar31 << 7;
        uVar29 = uVar38 ^ uVar29;
        uVar36 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar41 = uVar41 + uVar36;
        uVar32 = uVar32 ^ uVar41;
        uVar31 = uVar32 >> 0x18 | uVar32 << 8;
        uVar38 = uVar38 + uVar31;
        uVar36 = uVar38 ^ uVar36;
        uVar29 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar28 = uVar28 + uVar29;
        local_108 = uVar36 >> 0x19 | uVar36 << 7;
        uVar35 = uVar28 ^ uVar35;
        uVar36 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar34 = uVar34 + uVar36;
        uVar29 = uVar29 ^ uVar34;
        uVar29 = uVar29 >> 0x18 | uVar29 << 8;
        uVar28 = uVar28 + uVar29;
        uVar36 = uVar28 ^ uVar36;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        local_114 = local_114 + -2;
      } while (local_114 != 0);
      uVar39 = uVar39 + local_120;
      uVar35 = local_c0[1];
      uVar30 = local_c0[4];
      uVar32 = local_c0[5];
      uVar33 = local_c0[6];
      uVar37 = local_c0[7];
      uVar15 = local_c0[8];
      uVar16 = local_c0[9];
      uVar17 = local_c0[10];
      uVar18 = local_c0[0xb];
      uVar19 = local_c0[0xc];
      uVar20 = local_c0[0xe];
      uVar21 = local_c0[0xf];
      uVar22 = local_c0[2];
      uVar23 = local_c0[3];
      uVar24 = local_c0[0xd];
      local_120 = local_120 + 1;
      uVar25 = local_118 + 1;
      if (local_120 != 0) {
        uVar25 = local_118;
      }
      *local_f8 = uVar42 + uVar2 ^ *local_c0;
      local_f8[1] = uVar6 + uVar40 ^ uVar35;
      local_f8[2] = uVar4 + uVar41 ^ uVar22;
      local_f8[3] = uVar34 + uVar3 ^ uVar23;
      local_f8[4] = uVar10 + uVar36 ^ uVar30;
      local_f8[5] = local_110 + uVar13 ^ uVar32;
      local_f8[6] = local_10c + uVar1 ^ uVar33;
      local_f8[7] = local_108 + uVar5 ^ uVar37;
      local_f8[8] = uVar7 + uVar38 ^ uVar15;
      local_f8[9] = uVar8 + uVar28 ^ uVar16;
      local_f8[10] = local_124 + uVar9 ^ uVar17;
      local_f8[0xb] = uVar11 + local_128 ^ uVar18;
      local_f8[0xc] = uVar39 ^ uVar19;
      local_f8[0xd] = uVar31 + local_118 ^ uVar24;
      local_f8[0xe] = uVar12 + uVar29 ^ uVar20;
      local_f8[0xf] = local_104 + uVar14 ^ uVar21;
      if (param_4 < 0x41) break;
      param_4 = param_4 - 0x40;
      param_3 = local_f8 + 0x10;
      param_2 = local_c0 + 0x10;
      local_118 = uVar25;
    }
    if ((param_4 < 0x40) && ((int)param_4 != 0)) {
      lVar26 = (longlong)local_f8 - (longlong)local_a0;
      param_4 = param_4 & 0xffffffff;
      do {
        *(undefined1 *)local_a0 = *(undefined1 *)(lVar26 + (longlong)local_a0);
        local_a0 = (uint *)((longlong)local_a0 + 1);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    param_1[0xc] = local_120;
    param_1[0xd] = uVar25;
  }
  return;
}

