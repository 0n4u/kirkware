/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd270f0
 * RVA: 0x1270F0
 * Ghidra symbol: FUN_1e5dcd270f0
 * Signature: undefined FUN_1e5dcd270f0(void)
 */

undefined8 * FUN_1e5dcd270f0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  undefined1 auVar34 [16];
  uint uVar35;
  uint uVar36;
  undefined8 *puVar37;
  ulonglong uVar38;
  uint uVar39;
  ulonglong uVar40;
  uint local_78;
  uint uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_78 = 0x67452301;
  uStack_74 = 0xefcdab89;
  local_68._0_4_ = 0;
  uStack_70 = 0x98badcfe;
  uStack_6c = 0x10325476;
  local_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  if (param_2[2] != 0) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc931c0(&local_78,param_2);
  }
  uVar36 = (uint)local_68 >> 3 & 0x3f;
  uVar39 = -uVar36 + 0x3f;
  *(undefined1 *)((longlong)&uStack_60 + (ulonglong)uVar36) = 0x80;
  lVar1 = (longlong)&uStack_60 + (ulonglong)uVar36 + 1;
  if (uVar39 < 8) {
    FUN_1e5dd16b110(lVar1,0,uVar39);
    FUN_1e5dcc929a0(&local_78,&uStack_60);
    uStack_60 = 0;
    uStack_58 = 0;
    local_30 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
  }
  else {
    FUN_1e5dd16b110(lVar1,0,-uVar36 + 0x37);
  }
  uStack_28 = local_68;
  FUN_1e5dcc929a0(&local_78,&uStack_60);
  uVar35 = uStack_6c;
  uVar39 = uStack_74;
  uVar36 = local_78;
  auVar34._4_4_ = uStack_74;
  auVar34._0_4_ = local_78;
  auVar34._8_4_ = uStack_70;
  auVar34._12_4_ = uStack_6c;
  uStack_28 = 0;
  uVar38 = (ulonglong)local_78;
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_60 = 0;
  cVar2 = "0123456789abcdef"[(uVar38 & 0xff) >> 4];
  cVar3 = "0123456789abcdef"[(uint)(uVar38 & 0xff) & 0xf];
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  cVar4 = "0123456789abcdef"[((ulonglong)uVar36 & 0xff00) >> 0xc];
  cVar5 = "0123456789abcdef"[(uint)(((ulonglong)uVar36 & 0xff00) >> 8) & 0xf];
  uStack_38 = 0;
  local_30 = 0;
  cVar6 = "0123456789abcdef"[((ulonglong)uVar36 & 0xff0000) >> 0x14];
  cVar7 = "0123456789abcdef"[(uint)(((ulonglong)uVar36 & 0xff0000) >> 0x10) & 0xf];
  cVar8 = "0123456789abcdef"[uVar36 >> 0x1c];
  cVar9 = "0123456789abcdef"[uVar36 >> 0x18 & 0xf];
  cVar10 = "0123456789abcdef"[((ulonglong)uVar39 & 0xff) >> 4];
  cVar11 = "0123456789abcdef"[uVar39 & 0xf];
  cVar12 = "0123456789abcdef"[((ulonglong)uVar39 & 0xff00) >> 0xc];
  cVar13 = "0123456789abcdef"[(uVar39 & 0xff00) >> 8 & 0xf];
  cVar14 = "0123456789abcdef"[((ulonglong)uVar39 & 0xff0000) >> 0x14];
  cVar15 = "0123456789abcdef"[((ushort)(uVar39 >> 0x10) & 0xff) & 0xf];
  cVar16 = "0123456789abcdef"[uVar39 >> 0x1c];
  cVar17 = "0123456789abcdef"[uVar39 >> 0x18 & 0xf];
  uVar40 = auVar34._8_8_;
  cVar18 = "0123456789abcdef"[(uVar40 & 0xff) >> 4];
  cVar19 = "0123456789abcdef"[(uint)(uVar40 & 0xff) & 0xf];
  uVar38 = uVar40 >> 8 & 0xff;
  cVar20 = "0123456789abcdef"[uVar38 >> 4];
  cVar21 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  uVar38 = uVar40 >> 0x10 & 0xff;
  cVar22 = "0123456789abcdef"[uVar38 >> 4];
  cVar23 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  uVar38 = uVar40 >> 0x18 & 0xff;
  cVar24 = "0123456789abcdef"[uVar38 >> 4];
  cVar25 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  uVar38 = uVar40 >> 0x20 & 0xff;
  cVar26 = "0123456789abcdef"[uVar38 >> 4];
  cVar27 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  uVar38 = uVar40 >> 0x28 & 0xff;
  cVar28 = "0123456789abcdef"[uVar38 >> 4];
  cVar29 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  uVar38 = uVar40 >> 0x30 & 0xff;
  cVar30 = "0123456789abcdef"[uVar38 >> 4];
  cVar31 = "0123456789abcdef"[(uint)uVar38 & 0xf];
  cVar32 = "0123456789abcdef"[uVar40 >> 0x3c];
  cVar33 = "0123456789abcdef"[uVar35 >> 0x18 & 0xf];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar37 = (undefined8 *)FUN_1e5dcc108e0(0x30);
  *param_1 = puVar37;
  param_1[2] = 0x20;
  param_1[3] = 0x2f;
  *puVar37 = CONCAT17(cVar9,CONCAT16(cVar8,CONCAT15(cVar7,CONCAT14(cVar6,CONCAT13(cVar5,CONCAT12(
                                                  cVar4,CONCAT11(cVar3,cVar2)))))));
  puVar37[1] = CONCAT17(cVar17,CONCAT16(cVar16,CONCAT15(cVar15,CONCAT14(cVar14,CONCAT13(cVar13,
                                                  CONCAT12(cVar12,CONCAT11(cVar11,cVar10)))))));
  puVar37[2] = CONCAT17(cVar25,CONCAT16(cVar24,CONCAT15(cVar23,CONCAT14(cVar22,CONCAT13(cVar21,
                                                  CONCAT12(cVar20,CONCAT11(cVar19,cVar18)))))));
  puVar37[3] = CONCAT17(cVar33,CONCAT16(cVar32,CONCAT15(cVar31,CONCAT14(cVar30,CONCAT13(cVar29,
                                                  CONCAT12(cVar28,CONCAT11(cVar27,cVar26)))))));
  *(undefined1 *)(puVar37 + 4) = 0;
  return param_1;
}

