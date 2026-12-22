/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02df0
 * RVA: 0x102DF0
 * Ghidra symbol: FUN_1e5dcd02df0
 * Signature: undefined FUN_1e5dcd02df0(void)
 */

void FUN_1e5dcd02df0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_1e5dcd10440(param_1,1);
  }
  uVar3 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar3;
  uVar4 = *(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x18);
  lVar1 = (uVar4 & uVar3) * 8;
  if (*(longlong *)(lVar1 + *(longlong *)(param_1 + 8)) == 0) {
    uVar2 = FUN_1e5dd09bee4(0x40);
    *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 8)) = uVar2;
  }
  lVar1 = *(longlong *)
           (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar4) * 8);
  *(undefined8 *)(lVar1 + 0x38) = 0;
  FUN_1e5dccd4630(lVar1,param_2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}

