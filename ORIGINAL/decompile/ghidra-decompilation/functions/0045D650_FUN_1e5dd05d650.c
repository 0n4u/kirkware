/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d650
 * RVA: 0x45D650
 * Ghidra symbol: FUN_1e5dd05d650
 * Signature: undefined FUN_1e5dd05d650(void)
 */

void FUN_1e5dd05d650(uint *param_1,uint *param_2,longlong param_3)

{
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_18 = (uint)*(undefined8 *)(param_3 + 0x30) & (uint)*(undefined8 *)(param_3 + 0x20) ^
             *param_2 ^ (uint)*(undefined8 *)(param_3 + 0x10) ^
             (uint)*(undefined8 *)(param_3 + 0x40) ^ (uint)*(undefined8 *)(param_3 + 0x50);
  local_14 = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x20) >> 0x20) &
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x30) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x10) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x40) >> 0x20) ^
             (uint)((ulonglong)*(undefined8 *)(param_3 + 0x50) >> 0x20) ^ param_2[1];
  local_10 = (uint)*(undefined8 *)(param_3 + 0x38) & (uint)*(undefined8 *)(param_3 + 0x28) ^
             param_2[2] ^ (uint)*(undefined8 *)(param_3 + 0x18) ^
             (uint)*(undefined8 *)(param_3 + 0x48) ^ (uint)*(undefined8 *)(param_3 + 0x58);
  local_c = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x28) >> 0x20) &
            (uint)((ulonglong)*(undefined8 *)(param_3 + 0x38) >> 0x20) ^
            (uint)((ulonglong)*(undefined8 *)(param_3 + 0x18) >> 0x20) ^
            (uint)((ulonglong)*(undefined8 *)(param_3 + 0x48) >> 0x20) ^
            (uint)((ulonglong)*(undefined8 *)(param_3 + 0x58) >> 0x20) ^ param_2[3];
  param_1[3] = local_c;
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  FUN_1e5dd05e3f0(param_3,&local_18);
  return;
}

