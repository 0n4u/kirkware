/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ef80
 * RVA: 0x10EF80
 * Ghidra symbol: FUN_1e5dcd0ef80
 * Signature: undefined FUN_1e5dcd0ef80(void)
 */

void FUN_1e5dcd0ef80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
    (*(code *)**(undefined8 **)(lVar2 + 8))(lVar2 + 8,0);
  }
  return;
}

