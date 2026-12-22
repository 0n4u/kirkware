/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d070
 * RVA: 0x45D070
 * Ghidra symbol: FUN_1e5dd05d070
 * Signature: undefined FUN_1e5dd05d070(void)
 */

int FUN_1e5dd05d070(longlong param_1,longlong param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulonglong uVar3;
  undefined1 local_res8;
  
  uVar3 = 0;
  local_res8 = 0;
  if (param_3 != 0) {
    do {
      pbVar1 = (byte *)(param_2 + uVar3);
      pbVar2 = (byte *)(param_1 + uVar3);
      uVar3 = uVar3 + 1;
      local_res8 = *pbVar1 ^ *pbVar2 | local_res8;
    } while (uVar3 < param_3);
  }
  return ((int)(local_res8 - 1) >> 8 & 1U) - 1;
}

