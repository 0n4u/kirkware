/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d790
 * RVA: 0x13D790
 * Ghidra symbol: FUN_1e5dcd3d790
 * Signature: undefined FUN_1e5dcd3d790(void)
 */

void FUN_1e5dcd3d790(void)

{
  undefined8 *puVar1;
  undefined1 local_178 [8];
  longlong local_170;
  longlong local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 *local_158;
  longlong local_150;
  undefined4 local_148;
  longlong local_140;
  longlong local_138;
  undefined8 local_130;
  longlong local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined1 local_e0 [24];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [32];
  undefined1 local_98 [12];
  undefined1 local_8c;
  uint local_4c;
  
  local_148 = 0;
  FUN_1e5dcd3d110(DAT_1e5dd769880,local_b8);
  local_158 = local_b8;
  local_170 = FUN_1e5dcc0eab0(local_158);
  local_140 = FUN_1e5dcc0eaa0(local_158);
  for (; local_170 != local_140; local_170 = local_170 + 0x98) {
    local_168 = local_170;
    local_150 = FUN_1e5dcdcaa60();
    FUN_1e5dcdfce20(local_98);
    local_8c = 0;
    local_4c = local_4c | 0x90;
    local_118 = FUN_1e5dcc05b00(local_178);
    local_138 = local_168 + 0x58;
    puVar1 = (undefined8 *)FUN_1e5dcc1eaf0(local_138,local_c8);
    local_130 = *puVar1;
    local_128 = local_168 + 0x58;
    local_110 = local_130;
    puVar1 = (undefined8 *)FUN_1e5dcc1eb10(local_128,local_c0);
    local_120 = *puVar1;
    local_108 = local_120;
    FUN_1e5dcc8cd50(local_e0,local_120,local_110,local_118);
    local_f0 = *(undefined8 *)(local_150 + 0x30);
    local_100 = FUN_1e5dcdfe540(*(undefined8 *)(local_150 + 0x30));
    local_160 = *(undefined4 *)(local_168 + 0x90);
    local_15c = FUN_1e5dcc8d9a0(local_e0);
    local_f8 = FUN_1e5dcc0eab0(local_e0);
    local_e8 = FUN_1e5dcdfd9b0(local_f0,local_f8,local_15c,local_160,local_98,local_100);
    FUN_1e5dcd3cfb0(DAT_1e5dd769880,local_168 + 0x38,local_e8);
    thunk_FUN_1e5dcc10990(local_e0);
  }
  FUN_1e5dcd49ce0(local_b8);
  return;
}

