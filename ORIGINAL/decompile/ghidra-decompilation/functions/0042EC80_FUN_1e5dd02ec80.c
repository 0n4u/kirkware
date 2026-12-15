/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ec80
 * RVA: 0x42EC80
 * Ghidra symbol: FUN_1e5dd02ec80
 * Signature: undefined FUN_1e5dd02ec80(void)
 */

void FUN_1e5dd02ec80(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1c8) + 0x28;
  uVar1 = FUN_1e5dcc0eaa0(lVar2);
  if (uVar1 <= param_2) {
    FUN_1e5dcfe85c0();
    return;
  }
  FUN_1e5dcfe8600(lVar2,uVar1 - param_2);
  return;
}

