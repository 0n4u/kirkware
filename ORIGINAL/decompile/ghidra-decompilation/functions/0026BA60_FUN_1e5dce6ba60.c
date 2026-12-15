/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ba60
 * RVA: 0x26BA60
 * Ghidra symbol: FUN_1e5dce6ba60
 * Signature: undefined FUN_1e5dce6ba60(void)
 */

undefined8 FUN_1e5dce6ba60(longlong param_1,char param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  if ((param_2 == '\0') && (*(longlong *)(param_1 + 0xb8) != *(longlong *)(param_1 + 0xc0))) {
    FUN_1e5dce6f8f0(*(undefined8 *)(param_1 + 0x10),*(longlong *)(param_1 + 0xc0) + -0x60);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + -8);
    FUN_1e5dce65d20(*(longlong *)(param_1 + 0xc0) + -0x60);
    *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + -0x70;
  }
  lVar1 = lVar1 + 8;
  *(longlong *)(param_1 + 0xd8) = lVar1;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}

