/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02150
 * RVA: 0x102150
 * Ghidra symbol: FUN_1e5dcd02150
 * Signature: undefined FUN_1e5dcd02150(void)
 */

void FUN_1e5dcd02150(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcce9c60(*(undefined8 *)
                   (*(longlong *)(param_1 + 8) +
                   (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8));
  plVar1 = (longlong *)(param_1 + 0x20);
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    return;
  }
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  return;
}

