/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc932c0
 * RVA: 0x932C0
 * Ghidra symbol: FUN_1e5dcc932c0
 * Signature: undefined FUN_1e5dcc932c0(void)
 */

undefined4 FUN_1e5dcc932c0(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_res8 [8];
  undefined4 local_68;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_68 = 0x67452301;
  local_64 = 0xab89;
  uStack_62 = 0xefcd;
  local_54 = 0;
  local_60 = 0xdcfe;
  uStack_5e = 0x98ba;
  local_5c = 0x10325476;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_res8[0] = param_1;
  FUN_1e5dcc931c0(&local_68,local_res8,4);
  uVar2 = local_5c._4_4_ >> 3 & 0x3f;
  *(undefined1 *)((longlong)&local_50 + (ulonglong)uVar2) = 0x80;
  lVar1 = (longlong)&local_50 + (ulonglong)uVar2 + 1;
  uVar3 = -uVar2 + 0x3f;
  if (uVar3 < 8) {
    FUN_1e5dd16b110(lVar1,0,uVar3);
    FUN_1e5dcc929a0(&local_68,&local_50);
    local_50 = 0;
    uStack_48 = 0;
    local_20 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
  }
  else {
    FUN_1e5dd16b110(lVar1,0,-uVar2 + 0x37);
  }
  uStack_18 = CONCAT44(local_54,local_5c._4_4_);
  FUN_1e5dcc929a0(&local_68,&local_50);
  return CONCAT22(local_60,uStack_62);
}

