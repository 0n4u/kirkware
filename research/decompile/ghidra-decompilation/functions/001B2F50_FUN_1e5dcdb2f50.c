/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb2f50
 * RVA: 0x1B2F50
 * Ghidra symbol: FUN_1e5dcdb2f50
 * Signature: undefined FUN_1e5dcdb2f50(void)
 */

float FUN_1e5dcdb2f50(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
            (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
  plVar1 = *(longlong **)(param_1 + 0x28);
  pcVar2 = *(code **)(*plVar1 + 0xf0);
  plVar8 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar8 == (longlong *)0x0) {
    iVar6 = -1;
  }
  else {
    iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
  }
  (*pcVar2)(plVar1,(double)iVar6);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
            (*(longlong **)(param_1 + 0x28),"GetDispersion",0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))(*(longlong **)(param_1 + 0x28),0xfffffffe);
  cVar5 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,6);
  plVar1 = *(longlong **)(param_1 + 0x28);
  puVar3 = (undefined8 *)*plVar1;
  if (cVar5 == '\0') {
    uVar7 = (*(code *)*puVar3)();
    (*(code *)puVar3[2])(plVar1,uVar7);
    return 0.0;
  }
  (*(code *)puVar3[1])(plVar1,0xfffffffe);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
  dVar4 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                            (*(longlong **)(param_1 + 0x28),0xffffffff);
  plVar1 = *(longlong **)(param_1 + 0x28);
  puVar3 = (undefined8 *)*plVar1;
  uVar7 = (*(code *)*puVar3)(plVar1);
  (*(code *)puVar3[2])(plVar1,uVar7);
  return ((float)dVar4 * 0.0009259259) / 10.0;
}

