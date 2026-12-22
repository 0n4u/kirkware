/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb7f0
 * RVA: 0x3EB7F0
 * Ghidra symbol: FUN_1e5dcfeb7f0
 * Signature: undefined FUN_1e5dcfeb7f0(void)
 */

undefined8 FUN_1e5dcfeb7f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  lVar2 = plVar1[9];
  plVar1[9] = param_2;
  if (*(code **)(*plVar1 + 0x40) != (code *)0x0) {
    cVar3 = (**(code **)(*plVar1 + 0x40))();
    if (cVar3 != '\0') {
      uVar4 = 1;
      goto LAB_1e5dcfeb835;
    }
  }
  uVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))(*(longlong **)(param_1 + 8),param_2);
LAB_1e5dcfeb835:
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) = lVar2;
  return uVar4;
}

