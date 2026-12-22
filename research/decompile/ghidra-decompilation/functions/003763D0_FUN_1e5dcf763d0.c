/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf763d0
 * RVA: 0x3763D0
 * Ghidra symbol: FUN_1e5dcf763d0
 * Signature: undefined FUN_1e5dcf763d0(void)
 */

void FUN_1e5dcf763d0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_1e5dcf75df0();
  if (*(longlong *)(param_1 + 0x58) != 0) {
    *(ulonglong *)(param_1 + 0xa0) =
         (ulonglong)*(uint *)(param_1 + 0x50) * 0x20 + *(longlong *)(param_1 + 0x58);
    return;
  }
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  return;
}

