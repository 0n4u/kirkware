/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c58b0
 * RVA: 0x4C58B0
 * Ghidra symbol: thunk_FUN_1e5dd0e23b0
 * Signature: undefined thunk_FUN_1e5dd0e23b0(void)
 */

uint thunk_FUN_1e5dd0e23b0(uint param_1)

{
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return (uint)(ushort)(((param_1 & 0x7fffff) != 0) + 1);
  }
  if ((param_1 & 0x7f800000) == 0) {
    return CONCAT22((short)(-(param_1 & 0x7fffffff) >> 0x10),-(ushort)((param_1 & 0x7fffffff) != 0))
           & 0xfffffffe;
  }
  return 0xffffffff;
}

