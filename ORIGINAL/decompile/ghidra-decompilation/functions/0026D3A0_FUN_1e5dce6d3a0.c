/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d3a0
 * RVA: 0x26D3A0
 * Ghidra symbol: FUN_1e5dce6d3a0
 * Signature: undefined FUN_1e5dce6d3a0(void)
 */

void FUN_1e5dce6d3a0(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_1e5dce6d300();
  if (cVar1 != '\x01') {
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  }
  return;
}

