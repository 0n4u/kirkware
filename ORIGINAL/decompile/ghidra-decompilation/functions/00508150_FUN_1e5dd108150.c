/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd108150
 * RVA: 0x508150
 * Ghidra symbol: FUN_1e5dd108150
 * Signature: undefined FUN_1e5dd108150(void)
 */

uint FUN_1e5dd108150(longlong *param_1,ulonglong param_2)

{
  if ((ulonglong)*(ushort *)((longlong)param_1 + 10) << 6 <= param_2) {
    return 0;
  }
  return (uint)(*(ulonglong *)(*param_1 + (param_2 >> 6) * 8) >> ((byte)param_2 & 0x3f)) & 1;
}

