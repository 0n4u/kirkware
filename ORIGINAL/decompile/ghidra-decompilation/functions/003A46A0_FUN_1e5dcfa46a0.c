/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa46a0
 * RVA: 0x3A46A0
 * Ghidra symbol: FUN_1e5dcfa46a0
 * Signature: undefined FUN_1e5dcfa46a0(void)
 */

void FUN_1e5dcfa46a0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (*(uint *)(param_2 + 0xb8) < *(uint *)(param_1 + 0x1b0)) {
    lVar2 = (ulonglong)*(uint *)(param_2 + 0xb8) * 0xfc + *(longlong *)(param_1 + 0x1b8);
    uVar1 = (**(code **)(param_2 + 0x50))(param_2,0);
    *(undefined4 *)(lVar2 + 0xd0) = uVar1;
    *(undefined4 *)(lVar2 + 0xb4) = uVar1;
  }
  return;
}

