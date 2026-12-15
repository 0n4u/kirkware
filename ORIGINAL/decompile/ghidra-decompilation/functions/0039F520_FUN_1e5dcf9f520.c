/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f520
 * RVA: 0x39F520
 * Ghidra symbol: FUN_1e5dcf9f520
 * Signature: undefined FUN_1e5dcf9f520(void)
 */

undefined8 FUN_1e5dcf9f520(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (lVar1 + 0x20U <= *(ulonglong *)(param_1 + 0x28)) {
    uVar3 = FUN_1e5dcfa1a20(param_1,lVar1);
    uVar3 = FUN_1e5dcf79a50(uVar3);
    *(undefined4 *)(lVar2 + 0x54) = uVar3;
    uVar3 = FUN_1e5dcfa1a20(param_1,lVar1 + 8);
    uVar3 = FUN_1e5dcf79a50(uVar3);
    *(undefined4 *)(lVar2 + 0x58) = uVar3;
    uVar3 = FUN_1e5dcfa1a20(param_1,lVar1 + 0x10);
    uVar3 = FUN_1e5dcf79a50(uVar3);
    *(undefined4 *)(lVar2 + 0x5c) = uVar3;
    uVar3 = FUN_1e5dcfa1a20(param_1,lVar1 + 0x18);
    uVar3 = FUN_1e5dcf79a50(uVar3);
    *(undefined4 *)(lVar2 + 0x60) = uVar3;
    return 0;
  }
  return 0xa1;
}

