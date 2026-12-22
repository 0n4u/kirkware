/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d030
 * RVA: 0x45D030
 * Ghidra symbol: FUN_1e5dd05d030
 * Signature: undefined FUN_1e5dd05d030(void)
 */

uint FUN_1e5dd05d030(longlong param_1,ulonglong param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  undefined1 local_res10;
  
  uVar2 = 0;
  local_res10 = 0;
  if (param_2 != 0) {
    do {
      pbVar1 = (byte *)(param_1 + uVar2);
      uVar2 = uVar2 + 1;
      local_res10 = local_res10 | *pbVar1;
    } while (uVar2 < param_2);
  }
  return (int)(local_res10 - 1) >> 8 & 1;
}

