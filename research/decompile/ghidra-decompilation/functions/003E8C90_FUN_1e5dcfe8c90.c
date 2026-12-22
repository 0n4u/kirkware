/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8c90
 * RVA: 0x3E8C90
 * Ghidra symbol: FUN_1e5dcfe8c90
 * Signature: undefined FUN_1e5dcfe8c90(void)
 */

void FUN_1e5dcfe8c90(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  while ((param_2 != 0 && (lVar1 = *param_1, lVar1 != 0))) {
    uVar4 = *(longlong *)(lVar1 + 0x18) - *(longlong *)(lVar1 + 0x10);
    uVar2 = uVar4;
    if (uVar4 != 0) {
      uVar2 = param_2;
      if (uVar4 < param_2) {
        uVar2 = uVar4;
      }
      lVar3 = uVar2 + *(longlong *)(lVar1 + 0x10);
      *(longlong *)(lVar1 + 0x10) = lVar3;
      if (lVar3 == *(longlong *)(lVar1 + 0x18)) {
        *(undefined8 *)(lVar1 + 0x18) = 0;
        *(undefined8 *)(lVar1 + 0x10) = 0;
      }
    }
    param_2 = param_2 - uVar2;
    FUN_1e5dcfe8f10(param_1);
  }
  return;
}

