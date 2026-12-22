/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03f50
 * RVA: 0x3F50
 * Ghidra symbol: FUN_1e5dcc03f50
 * Signature: undefined FUN_1e5dcc03f50(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc03f50(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uStack_140 = 0;
  local_138 = 4;
  uStack_130 = 0xf;
  local_148 = 0x706c6568;
  uStack_120 = 0;
  local_118 = 5;
  uStack_110 = 0xf;
  local_128 = 0x7261656c63;
  local_f8 = 0xc;
  uStack_f0 = 0xf;
  local_108 = 0x5f656c69706d6f63;
  uStack_100 = 0x65746164;
  uStack_e0 = 0;
  local_d8 = 4;
  uStack_d0 = 0xf;
  local_e8 = 0x6f666e69;
  uStack_c0 = 0;
  local_b8 = 4;
  uStack_b0 = 0xf;
  local_c8 = 0x6f686365;
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = 0x656d6974;
  uStack_80 = 0;
  local_78 = 7;
  uStack_70 = 0xf;
  local_88 = 0x69646962696b73;
  local_58 = 0xc;
  uStack_50 = 0xf;
  local_68 = 0x7468736572666572;
  uStack_60 = 0x736d6165;
  local_38 = 8;
  uStack_30 = 0xf;
  local_48 = 0x64616f6c74736166;
  uStack_40 = 0;
  uStack_20 = 0;
  local_18 = 6;
  uStack_10 = 0xf;
  local_28 = 0x6f6b6e696c70;
  lVar1 = FUN_1e5dcc108e0(0x140);
  _DAT_1e5dd769d58 = lVar1 + 0x140;
  puVar2 = &local_148;
  DAT_1e5dd769d48 = lVar1;
  DAT_1e5dd769d50 = lVar1;
  do {
    FUN_1e5dcc0f400(lVar1,puVar2);
    lVar1 = lVar1 + 0x20;
    puVar2 = puVar2 + 4;
  } while (puVar2 != (undefined8 *)&stack0xfffffffffffffff8);
  DAT_1e5dd769d50 = lVar1;
  _eh_vector_destructor_iterator_(&local_148,0x20,10,thunk_FUN_1e5dcc10ce0);
  atexit(FUN_1e5dd18c2d0);
  return;
}

