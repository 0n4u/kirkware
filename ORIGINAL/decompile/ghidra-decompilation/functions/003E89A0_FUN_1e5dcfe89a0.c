/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe89a0
 * RVA: 0x3E89A0
 * Ghidra symbol: FUN_1e5dcfe89a0
 * Signature: undefined FUN_1e5dcfe89a0(void)
 */

ulonglong FUN_1e5dcfe89a0(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if ((lVar1 != 0) && (*(longlong *)(param_1 + 0x10) == 0)) {
    in_RAX = *(ulonglong *)(param_1 + 0x20);
    if (*(ulonglong *)(param_1 + 0x28) <= in_RAX) {
      if (*(ulonglong *)(param_1 + 0x28) < in_RAX) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      return CONCAT71((int7)(*(ulonglong *)(lVar1 + 8) >> 8),
                      *(ulonglong *)(lVar1 + 8) <= *(ulonglong *)(lVar1 + 0x18));
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

