/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f570
 * RVA: 0x56F570
 * Ghidra symbol: FUN_1e5dd16f570
 * Signature: undefined FUN_1e5dd16f570(void)
 */

undefined8 FUN_1e5dd16f570(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  plVar1 = *(longlong **)(param_2 + 0xc0);
  lVar2 = (longlong)*(int *)(*plVar1 + 4) + (longlong)plVar1;
  uVar3 = 4;
  if (*(longlong *)(lVar2 + 0x48) != 0) {
    uVar3 = 0;
  }
  FUN_1e5dcc2f1f0(lVar2,uVar3 | *(uint *)(lVar2 + 0x10) | 2,
                  CONCAT71((int7)((ulonglong)plVar1 >> 8),
                           *(int *)((longlong)*(int *)(*plVar1 + 4) + 0x14 + (longlong)plVar1) == 2)
                 );
  return 0;
}

