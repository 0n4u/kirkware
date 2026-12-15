/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002380
 * RVA: 0x402380
 * Ghidra symbol: FUN_1e5dd002380
 * Signature: undefined FUN_1e5dd002380(void)
 */

ulonglong FUN_1e5dd002380(ulonglong *param_1)

{
  ulonglong in_RAX;
  
  for (; param_1 != (ulonglong *)0x0; param_1 = (ulonglong *)param_1[1]) {
    in_RAX = *param_1;
    if ((*(uint *)(in_RAX + 8) & 2) != 0) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
    if ((*(uint *)(in_RAX + 8) & 1) != 0) break;
  }
  return in_RAX & 0xffffffffffffff00;
}

