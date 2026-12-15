/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca2cc0
 * RVA: 0xA2CC0
 * Ghidra symbol: FUN_1e5dcca2cc0
 * Signature: undefined FUN_1e5dcca2cc0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_1e5dcca2cc0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  float *pfVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 local_197;
  int local_194;
  int local_18c;
  float local_188;
  int local_184 [4];
  float local_174;
  float local_170;
  float local_16c;
  float local_168 [2];
  undefined4 local_160;
  undefined8 local_158;
  undefined8 local_150;
  longlong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [4];
  float local_e4;
  undefined1 local_e0 [12];
  float local_d4;
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  local_160 = 0;
  cVar1 = FUN_1e5dcc29ba0(param_1 + 0x88);
  if (cVar1 == '\0') {
    local_184[0] = FUN_1e5dcc29b90(param_1 + 0x88);
    local_184[0] = local_184[0] + -1;
    local_184[1] = 0;
    piVar3 = (int *)FUN_1e5dcc14ff0(param_1 + 0xa8,local_184 + 1,local_184);
    local_18c = *piVar3;
    local_197 = 0;
    FUN_1e5dcdd6940(local_e8);
    FUN_1e5dcdd6fa0();
    for (local_194 = 0; iVar2 = FUN_1e5dcc29b90(param_1 + 0x88), local_194 < iVar2;
        local_194 = local_194 + 1) {
      local_158 = FUN_1e5dcc17160(local_38,local_194);
      local_148 = param_1 + 0x88;
      local_150 = local_158;
      local_110 = local_158;
      uVar4 = FUN_1e5dcc29b80(local_148,(longlong)local_194);
      local_140 = FUN_1e5dcc0e560(local_58,uVar4,"##tab_");
      local_138 = local_140;
      local_130 = FUN_1e5dcc5f9f0(local_78,local_140,param_1 + 0x48);
      local_128 = local_130;
      local_120 = FUN_1e5dcc35a60(local_98,local_130,&DAT_1e5dd26308c);
      local_118 = local_120;
      local_108 = local_120;
      FUN_1e5dcc5fa60(local_b8,local_120,local_110);
      thunk_FUN_1e5dcc10ce0(local_98);
      thunk_FUN_1e5dcc10ce0(local_78);
      thunk_FUN_1e5dcc10ce0(local_58);
      thunk_FUN_1e5dcc10ce0(local_38);
      if (local_194 == local_18c) {
        puVar5 = (undefined1 *)FUN_1e5dcdc77d0(0);
        puVar8 = local_e0;
        for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        local_184[2] = 0x3f147ae1;
        local_184[3] = 0x3e4ccccd;
        local_174 = local_d4 * 0.42;
        pfVar6 = (float *)FUN_1e5dcc0e540(&local_174,local_184 + 3,local_184 + 2);
        local_d4 = *pfVar6;
        FUN_1e5dcdc7920(0x19,local_e0);
        uVar4 = FUN_1e5dcdc77d0(0x1a);
        FUN_1e5dcdc7920(0x1a,uVar4);
        uVar4 = FUN_1e5dcdc77d0(0x1b);
        FUN_1e5dcdc7920(0x1b,uVar4);
      }
      else {
        FUN_1e5dcc19040(local_c8,0,0,0,0);
        FUN_1e5dcdc7920(0x19,local_c8);
        uVar4 = FUN_1e5dcdc77d0(0xc);
        FUN_1e5dcdc7920(0x1a,uVar4);
        uVar4 = FUN_1e5dcdc77d0(0xd);
        FUN_1e5dcdc7920(0x1b,uVar4);
      }
      local_100 = param_1 + 0x88;
      uVar4 = FUN_1e5dcc29b80(local_100,(longlong)local_194);
      uVar4 = FUN_1e5dcc0f3c0(uVar4);
      FUN_1e5dcdcd5f0(local_168,uVar4,0,0,0xbf800000);
      if (DAT_1e5dd2faa50 * 72.0 <= local_168[0] + DAT_1e5dd2faa50 * 20.0) {
        local_188 = local_168[0] + DAT_1e5dd2faa50 * 20.0;
      }
      else {
        local_188 = DAT_1e5dd2faa50 * 72.0;
      }
      local_170 = local_188;
      local_f8 = FUN_1e5dcc3e330(local_d0);
      local_f0 = FUN_1e5dcc0f3c0(local_b8);
      cVar1 = FUN_1e5dce095d0(local_f0,local_f8);
      if ((cVar1 != '\0') && (local_18c != local_194)) {
        local_18c = local_194;
        local_197 = 1;
      }
      FUN_1e5dcdc79e0(3);
      iVar2 = FUN_1e5dcc29b90(param_1 + 0x88);
      if (local_194 != iVar2 + -1) {
        FUN_1e5dcdd6870(0);
      }
      thunk_FUN_1e5dcc10ce0(local_b8);
    }
    FUN_1e5dcdd70e0();
    local_16c = local_e4 + DAT_1e5dd2faa50 * 27.0;
    lVar7 = FUN_1e5dcdc7770();
    FUN_1e5dcdd6a90(local_16c + *(float *)(lVar7 + 0x50));
    FUN_1e5dcca0c00(DAT_1e5dd769650,param_2,param_1 + 0x20,local_18c + 1);
  }
  else {
    local_197 = 0;
  }
  return local_197;
}

