/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd076210
 * RVA: 0x476210
 * Ghidra symbol: FUN_1e5dd076210
 * Signature: undefined FUN_1e5dd076210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd076210(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  undefined1 auStack_b8 [32];
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78 [8];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  FUN_1e5dd16b4d0(local_78);
  local_78[1] = local_78[1] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x20) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x30) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x10) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x60) >> 0x20);
  local_78[3] = local_78[3] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x28) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x38) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x18) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x68) >> 0x20);
  local_78[5] = local_78[5] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x60) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x70) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x20) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x50) >> 0x20);
  local_78[7] = local_78[7] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x68) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x78) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x28) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x58) >> 0x20);
  local_78[4] = (uint)*(undefined8 *)(param_4 + 0x70) & (uint)*(undefined8 *)(param_4 + 0x60) ^
                local_78[4] ^ (uint)*(undefined8 *)(param_4 + 0x20) ^
                (uint)*(undefined8 *)(param_4 + 0x50);
  local_78[6] = (uint)*(undefined8 *)(param_4 + 0x78) & (uint)*(undefined8 *)(param_4 + 0x68) ^
                local_78[6] ^ (uint)*(undefined8 *)(param_4 + 0x28) ^
                (uint)*(undefined8 *)(param_4 + 0x58);
  local_78[0] = local_78[0] ^
                (uint)*(undefined8 *)(param_4 + 0x30) & (uint)*(undefined8 *)(param_4 + 0x20) ^
                (uint)*(undefined8 *)(param_4 + 0x10) ^ (uint)*(undefined8 *)(param_4 + 0x60);
  local_78[2] = local_78[2] ^
                (uint)*(undefined8 *)(param_4 + 0x38) & (uint)*(undefined8 *)(param_4 + 0x28) ^
                (uint)*(undefined8 *)(param_4 + 0x18) ^ (uint)*(undefined8 *)(param_4 + 0x68);
  FUN_1e5dd16b110((longlong)local_78 + param_3,0,0x20 - param_3);
  FUN_1e5dd16b4d0(param_1,local_78,param_3);
  local_98 = local_78[4];
  local_94 = local_78[5];
  local_90 = local_78[6];
  local_8c = local_78[7];
  local_88 = local_78[0];
  local_84 = local_78[1];
  local_80 = local_78[2];
  local_7c = local_78[3];
  FUN_1e5dd076db0(param_4,&local_88,&local_98);
  return;
}

