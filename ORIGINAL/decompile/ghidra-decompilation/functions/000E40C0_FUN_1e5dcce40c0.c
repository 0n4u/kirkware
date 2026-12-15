/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce40c0
 * RVA: 0xE40C0
 * Ghidra symbol: FUN_1e5dcce40c0
 * Signature: undefined FUN_1e5dcce40c0(void)
 */

void FUN_1e5dcce40c0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_1e5dcd0d860();
  }
  uVar3 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar3;
  uVar4 = *(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x18);
  lVar1 = (uVar4 & uVar3) * 8;
  if (*(longlong *)(lVar1 + *(longlong *)(param_1 + 8)) == 0) {
    uVar2 = FUN_1e5dd09bee4(0x60);
    *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 8)) = uVar2;
  }
  FUN_1e5dccdfb60(*(undefined8 *)
                   (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar4) * 8),
                  param_2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  FUN_1e5dccdfd10(param_2);
  return;
}

