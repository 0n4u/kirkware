/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca75f0
 * RVA: 0xA75F0
 * Ghidra symbol: FUN_1e5dcca75f0
 * Signature: undefined FUN_1e5dcca75f0(void)
 */

undefined4 FUN_1e5dcca75f0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_1c0 [8];
  undefined1 local_1b8 [8];
  undefined1 local_1b0 [4];
  undefined1 local_1ac [8];
  undefined1 local_1a4;
  undefined1 local_1a0 [8];
  undefined1 local_198;
  undefined1 local_194 [8];
  undefined1 local_18c;
  undefined4 local_188;
  undefined1 local_184;
  undefined4 local_180;
  undefined1 local_17c;
  undefined4 local_178;
  undefined1 local_174;
  undefined4 local_170;
  undefined1 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined1 local_154;
  undefined4 local_150;
  undefined1 local_14c;
  undefined4 local_148;
  undefined1 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined4 local_138;
  undefined1 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined1 local_118 [8];
  undefined1 local_110;
  undefined1 local_10c [8];
  undefined1 local_104;
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [32];
  undefined1 local_d0 [192];
  
  FUN_1e5dcc52d50(local_f0,param_1,1);
  FUN_1e5dcc29aa0(local_1b8,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_1c0,local_f0);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_f8);
  cVar1 = FUN_1e5dcc0e860(local_1c0,uVar2);
  if (cVar1 == '\0') {
    local_1b0[0] = 0;
    FUN_1e5dcc3e330(local_1ac,0x41000000,0x41000000);
    local_1a4 = 0;
    FUN_1e5dcc3e330(local_1a0,0x41000000,0x40800000);
    local_198 = 0;
    FUN_1e5dcc3e330(local_194,0x40800000,0x40800000);
    local_18c = 0;
    local_188 = 0;
    local_184 = 0;
    local_180 = 0;
    local_17c = 0;
    local_178 = 0;
    local_174 = 0;
    local_170 = 0;
    local_16c = 0;
    local_168 = 0;
    local_164 = 0;
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_154 = 0;
    local_150 = 0;
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    FUN_1e5dcc3e330(local_118,0,0x3f000000);
    local_110 = 0;
    FUN_1e5dcc3e330(local_10c,0x3f000000,0x3f000000);
    local_104 = 0;
    FUN_1e5dcc3e330(local_100,0,0);
    puVar5 = local_1b0;
    puVar6 = local_d0;
    for (lVar3 = 0xb8; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar3 = FUN_1e5dcc0f240(local_1c0);
    puVar5 = local_d0;
    puVar6 = (undefined1 *)(lVar3 + 0xa4);
    for (lVar4 = 0xb8; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  FUN_1e5dcc29a90(local_1b8);
  thunk_FUN_1e5dcc10ce0(local_f0);
  return 0;
}

