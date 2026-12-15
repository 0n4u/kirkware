/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b150
 * RVA: 0x53B150
 * Ghidra symbol: FUN_1e5dd13b150
 * Signature: undefined FUN_1e5dd13b150(void)
 */

undefined8 FUN_1e5dd13b150(longlong param_1,int param_2)

{
  if (param_2 == 4) {
    *(undefined1 **)(*(longlong *)(param_1 + 0x70) + 0x20) = &LAB_1e5dd13cb60;
    return 0;
  }
  if (param_2 != 5) {
    return 0xffffffff;
  }
  *(undefined1 **)(*(longlong *)(param_1 + 0x70) + 0x20) = &LAB_1e5dd13cb80;
  return 0;
}

