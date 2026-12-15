/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce443e0
 * RVA: 0x2443E0
 * Ghidra symbol: FUN_1e5dce443e0
 * Signature: undefined FUN_1e5dce443e0(void)
 */

undefined1 FUN_1e5dce443e0(void)

{
  if (*(char *)(DAT_1e5dd76b7c0 + 0x749) == '\0') {
    return 0;
  }
  *(undefined4 *)(DAT_1e5dd76b7c0 + 0x76c) = 1;
  FUN_1e5dce3ea50();
  return 1;
}

