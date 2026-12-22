/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d6f0
 * RVA: 0x26D6F0
 * Ghidra symbol: FUN_1e5dce6d6f0
 * Signature: undefined FUN_1e5dce6d6f0(void)
 */

undefined8 FUN_1e5dce6d6f0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x20)) {
    lVar2 = FUN_1e5dce6c660(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x20),
                            *(undefined8 *)(param_1 + 0x58),**(undefined8 **)(param_1 + 0x48),
                            *(undefined1 *)(param_1 + 0x78));
    if (lVar2 != *(longlong *)(param_1 + 0x28)) {
      uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
      *(longlong *)(param_1 + 0x28) = lVar2;
      *(undefined8 *)(param_1 + 0x58) = uVar1;
      return 1;
    }
  }
  return 0;
}

