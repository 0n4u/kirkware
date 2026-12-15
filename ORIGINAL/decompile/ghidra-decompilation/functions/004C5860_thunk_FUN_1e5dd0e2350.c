/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5860
 * RVA: 0x4C5860
 * Ghidra symbol: thunk_FUN_1e5dd0e2350
 * Signature: undefined thunk_FUN_1e5dd0e2350(void)
 */

ulonglong thunk_FUN_1e5dd0e2350(ulonglong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(param_1 >> 0x34) & 0x7ff;
  if (uVar1 == 0x7ff) {
    return (ulonglong)(ushort)(((param_1 & 0xfffffffffffff) != 0) + 1);
  }
  if (uVar1 == 0) {
    return CONCAT62((int6)(-(param_1 & 0x7fffffffffffffff) >> 0x10),
                    -(ushort)((param_1 & 0x7fffffffffffffff) != 0)) & 0xfffffffffffffffe;
  }
  return 0xffffffff;
}

