/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd076080
 * RVA: 0x476080
 * Ghidra symbol: FUN_1e5dd076080
 * Signature: undefined FUN_1e5dd076080(void)
 */

void FUN_1e5dd076080(uint *param_1,uint *param_2,longlong param_3)

{
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  local_28 = (uint)*(undefined8 *)(param_3 + 0x30) & (uint)*(undefined8 *)(param_3 + 0x20) ^
             *param_2 ^ (uint)*(undefined8 *)(param_3 + 0x10) ^
             (uint)*(undefined8 *)(param_3 + 0x60);
  local_24 = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x20) >> 0x20) &
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x30) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x10) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x60) >> 0x20) ^ param_2[1];
  local_20 = (uint)*(undefined8 *)(param_3 + 0x38) & (uint)*(undefined8 *)(param_3 + 0x28) ^
             param_2[2] ^ (uint)*(undefined8 *)(param_3 + 0x18) ^
             (uint)*(undefined8 *)(param_3 + 0x68);
  local_1c = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x28) >> 0x20) &
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x38) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x18) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x68) >> 0x20) ^ param_2[3];
  local_38 = (uint)*(undefined8 *)(param_3 + 0x70) & (uint)*(undefined8 *)(param_3 + 0x60) ^
             param_2[4] ^ (uint)*(undefined8 *)(param_3 + 0x20) ^
             (uint)*(undefined8 *)(param_3 + 0x50);
  local_34 = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x60) >> 0x20) &
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x70) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x20) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x50) >> 0x20) ^ param_2[5];
  local_30 = (uint)*(undefined8 *)(param_3 + 0x78) & (uint)*(undefined8 *)(param_3 + 0x68) ^
             param_2[6] ^ (uint)*(undefined8 *)(param_3 + 0x28) ^
             (uint)*(undefined8 *)(param_3 + 0x58);
  local_2c = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x68) >> 0x20) &
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x78) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x28) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x58) >> 0x20) ^ param_2[7];
  *param_1 = local_28;
  param_1[1] = local_24;
  param_1[2] = local_20;
  param_1[3] = local_1c;
  param_1[4] = local_38;
  param_1[5] = local_34;
  param_1[6] = local_30;
  param_1[7] = local_2c;
  FUN_1e5dd076db0(param_3,&local_28,&local_38);
  return;
}

