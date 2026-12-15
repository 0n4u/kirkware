/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacd733
 * RVA: 0xECD733
 * Ghidra symbol: FUN_1e5ddacd733
 * Signature: undefined FUN_1e5ddacd733(void)
 */

void FUN_1e5ddacd733(undefined8 param_1)

{
  code *pcVar1;
  longlong in_RAX;
  
  *(byte *)(in_RAX + 0x7e) = *(byte *)(in_RAX + 0x7e) | (byte)((ulonglong)param_1 >> 8);
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

