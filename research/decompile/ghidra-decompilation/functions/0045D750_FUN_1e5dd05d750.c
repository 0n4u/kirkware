/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d750
 * RVA: 0x45D750
 * Ghidra symbol: FUN_1e5dd05d750
 * Signature: undefined FUN_1e5dd05d750(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd05d750(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  undefined1 auStack_68 [32];
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  FUN_1e5dd16b4d0(local_48);
  local_48[1] = local_48[1] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x20) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x30) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x10) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x40) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x50) >> 0x20);
  local_48[3] = local_48[3] ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x28) >> 0x20) &
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x38) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x18) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x48) >> 0x20) ^
                (uint)((ulonglong)*(undefined8 *)(param_4 + 0x58) >> 0x20);
  local_48[0] = local_48[0] ^
                (uint)*(undefined8 *)(param_4 + 0x30) & (uint)*(undefined8 *)(param_4 + 0x20) ^
                (uint)*(undefined8 *)(param_4 + 0x10) ^ (uint)*(undefined8 *)(param_4 + 0x40) ^
                (uint)*(undefined8 *)(param_4 + 0x50);
  local_48[2] = local_48[2] ^
                (uint)*(undefined8 *)(param_4 + 0x38) & (uint)*(undefined8 *)(param_4 + 0x28) ^
                (uint)*(undefined8 *)(param_4 + 0x18) ^ (uint)*(undefined8 *)(param_4 + 0x48) ^
                (uint)*(undefined8 *)(param_4 + 0x58);
  FUN_1e5dd16b110((longlong)local_48 + param_3,0,0x10 - param_3);
  FUN_1e5dd16b4d0(param_1,local_48,param_3);
  FUN_1e5dd05e3f0(param_4,local_48);
  return;
}

