/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf3be0
 * RVA: 0xF3BE0
 * Ghidra symbol: FUN_1e5dccf3be0
 * Signature: undefined FUN_1e5dccf3be0(void)
 */

bool FUN_1e5dccf3be0(longlong param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined1 local_244 [4];
  undefined1 *local_240;
  undefined1 *local_238;
  undefined1 *local_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined1 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  longlong local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined1 *local_1c8;
  undefined1 *local_1c0;
  undefined1 *local_1b8;
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [8];
  undefined1 local_190 [16];
  undefined1 local_180 [32];
  undefined1 local_160 [352];
  
  bVar2 = *(char *)(param_1 + 0xb8) == '\0';
  if (bVar2) {
    puVar1 = (undefined4 *)FUN_1e5dccd9050(local_244);
    FUN_1e5dcd00fb0(local_160,0x1f90,*puVar1);
    local_240 = local_160;
    local_238 = local_240;
    local_230 = local_240;
    local_228 = local_240;
    local_220 = FUN_1e5dcd00fa0(local_240,*(undefined2 *)(param_1 + 0x98));
    local_218 = local_180;
    local_200 = local_220;
    local_210 = FUN_1e5dcc0ca20(local_218,"0.0.0.0");
    local_208 = local_210;
    local_1f8 = FUN_1e5dcd00e50(local_200,local_210);
    local_1e8 = &local_1f0;
    local_1f0 = param_1;
    local_1e0 = local_1e8;
    local_1d8 = local_1f8;
    local_1d0 = FUN_1e5dccffe40(local_1f8,local_1e8);
    local_1c8 = local_190;
    local_1b0 = local_1d0;
    FUN_1e5dcd02720(local_190,param_1 + 0xa0);
    local_1c0 = local_190;
    local_1b8 = local_190;
    local_1a8 = local_190;
    local_1a0 = FUN_1e5dccffed0(local_198,local_190,local_1b0,4);
    FUN_1e5dcd000b0(param_1 + 0xb0,local_1a0);
    FUN_1e5dcd017b0(local_198);
    FUN_1e5dccf4310(local_160);
    *(undefined1 *)(param_1 + 0xb8) = 1;
  }
  return bVar2;
}

