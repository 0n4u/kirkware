/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001af0
 * RVA: 0x401AF0
 * Ghidra symbol: FUN_1e5dd001af0
 * Signature: undefined FUN_1e5dd001af0(void)
 */

void FUN_1e5dd001af0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_1e5dcc0eab0(param_1 + 0x58);
  while (lVar2 != 0) {
    uVar3 = FUN_1e5dcc0eaa0(lVar2);
    FUN_1e5dcffdd10(lVar2);
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    FUN_1e5dcff9a50(uVar1,uVar3);
    FUN_1e5dd001750(uVar1,uVar3);
    FUN_1e5dd002590(uVar1,1);
    FUN_1e5dd002590(uVar1,0);
    FUN_1e5dcff9ab0(uVar1);
    FUN_1e5dcff29d0(uVar1,uVar3);
    if (*(longlong *)(param_1 + 0x80) != 0) {
      FUN_1e5dcff9d60();
    }
    lVar2 = FUN_1e5dcc0eab0(param_1 + 0x58);
  }
  return;
}

