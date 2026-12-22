/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe4a0
 * RVA: 0xFE4A0
 * Ghidra symbol: FUN_1e5dccfe4a0
 * Signature: undefined FUN_1e5dccfe4a0(void)
 */

void FUN_1e5dccfe4a0(longlong *param_1)

{
  param_1 = (longlong *)*param_1;
  if ((char)param_1[2] != '\0') {
    FUN_1e5dcd0bed0(*(undefined8 *)(*param_1 + 0x58),*param_1 + 0x28,param_1 + 3,0xffffffffffffffff)
    ;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}

