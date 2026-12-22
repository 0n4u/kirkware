/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000a50
 * RVA: 0x400A50
 * Ghidra symbol: FUN_1e5dd000a50
 * Signature: undefined FUN_1e5dd000a50(void)
 */

void FUN_1e5dd000a50(longlong param_1)

{
  if (param_1 + 0x188 == 0) {
    FUN_1e5dd001450(0);
  }
  else {
    if ((*(longlong *)(param_1 + 0x210) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x210) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7940(*(undefined8 *)(param_1 + 0x200),5,2);
    }
    *(undefined1 *)(param_1 + 0x220) = 1;
    FUN_1e5dd001450(param_1 + 0x188);
    *(undefined1 *)(param_1 + 0x220) = 0;
    if ((*(longlong *)(param_1 + 0x210) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x210) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7980(*(undefined8 *)(param_1 + 0x200),5);
      return;
    }
  }
  return;
}

