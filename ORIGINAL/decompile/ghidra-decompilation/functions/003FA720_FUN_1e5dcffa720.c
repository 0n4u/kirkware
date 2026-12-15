/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa720
 * RVA: 0x3FA720
 * Ghidra symbol: FUN_1e5dcffa720
 * Signature: undefined FUN_1e5dcffa720(void)
 */

void FUN_1e5dcffa720(longlong param_1,undefined1 param_2)

{
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0xe8) != 0)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0xe8) + 0x26b) = param_2;
  }
  return;
}

