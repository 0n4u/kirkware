/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0987f0
 * RVA: 0x4987F0
 * Ghidra symbol: FUN_1e5dd0987f0
 * Signature: undefined FUN_1e5dd0987f0(void)
 */

longlong FUN_1e5dd0987f0(undefined8 param_1)

{
  char cVar1;
  undefined8 local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  uint local_18;
  
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  cVar1 = FUN_1e5dd098380(&local_88,0,param_1);
  if (cVar1 != '\0') {
    return -1;
  }
  return (local_80 & 0xffffffff) + ((ulonglong)local_18 + (local_20 >> 0x20)) * 4 + 0xf0;
}

