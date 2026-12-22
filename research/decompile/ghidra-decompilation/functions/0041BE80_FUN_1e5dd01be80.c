/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01be80
 * RVA: 0x41BE80
 * Ghidra symbol: FUN_1e5dd01be80
 * Signature: undefined FUN_1e5dd01be80(void)
 */

undefined8 FUN_1e5dd01be80(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(*(longlong *)(param_1 + 0x1c8) + 0x38) == 0) {
    FUN_1e5dcfe90a0(param_1,"Cannot SEARCH without a query string.");
    return 3;
  }
  uVar1 = FUN_1e5dd01bfc0(param_1,"SEARCH %s");
  if ((int)uVar1 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0xd;
  }
  return uVar1;
}

