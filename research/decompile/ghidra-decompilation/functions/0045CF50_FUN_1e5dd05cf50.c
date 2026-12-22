/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cf50
 * RVA: 0x45CF50
 * Ghidra symbol: FUN_1e5dd05cf50
 * Signature: undefined FUN_1e5dd05cf50(void)
 */

int FUN_1e5dd05cf50(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong lVar3;
  undefined4 local_res8;
  
  lVar3 = 0;
  local_res8 = 0;
  do {
    pbVar1 = (byte *)(param_2 + lVar3);
    pbVar2 = (byte *)(param_1 + lVar3);
    lVar3 = lVar3 + 1;
    local_res8 = local_res8 | *pbVar2 ^ *pbVar1;
  } while (lVar3 < 0x10);
  return (local_res8 - 1 >> 8 & 1) - 1;
}

