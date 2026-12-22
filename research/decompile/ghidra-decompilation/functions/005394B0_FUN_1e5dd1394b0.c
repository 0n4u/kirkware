/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1394b0
 * RVA: 0x5394B0
 * Ghidra symbol: FUN_1e5dd1394b0
 * Signature: undefined FUN_1e5dd1394b0(void)
 */

void FUN_1e5dd1394b0(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &LAB_1e5dd13e030;
  if (*(char *)(param_2 + 0x11) != '\n') {
    puVar1 = &LAB_1e5dd13e020;
  }
  *(undefined1 **)(*(longlong *)(param_1 + 0x70) + 0x18) = puVar1;
  return;
}

