/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f6e0
 * RVA: 0x39F6E0
 * Ghidra symbol: FUN_1e5dcf9f6e0
 * Signature: undefined FUN_1e5dcf9f6e0(void)
 */

undefined8 FUN_1e5dcf9f6e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (lVar1 + 0x18U <= *(ulonglong *)(param_1 + 0x28)) {
    uVar3 = FUN_1e5dcfa1b80(param_1,lVar1);
    *(undefined4 *)(lVar2 + 0x84) = uVar3;
    uVar3 = FUN_1e5dcfa1b80(param_1,lVar1 + 8);
    *(undefined4 *)(lVar2 + 0x88) = uVar3;
    uVar3 = FUN_1e5dcfa1b80(param_1,lVar1 + 0x10);
    *(undefined4 *)(lVar2 + 0x8c) = uVar3;
    return 0;
  }
  return 0xa1;
}

