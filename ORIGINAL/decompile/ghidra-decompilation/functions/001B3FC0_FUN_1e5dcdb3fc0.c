/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb3fc0
 * RVA: 0x1B3FC0
 * Ghidra symbol: FUN_1e5dcdb3fc0
 * Signature: undefined FUN_1e5dcdb3fc0(void)
 */

float FUN_1e5dcdb3fc0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  
  (**(code **)(*param_1 + 0x130))(param_1,0);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,"Entity");
  pcVar1 = *(code **)(*param_1 + 0xf0);
  plVar7 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar7 == (longlong *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  (*pcVar1)(param_1,(double)iVar5);
  (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
  (**(code **)(*param_1 + 8))(param_1,0xffffffff);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,"Primary");
  cVar4 = (**(code **)(*param_1 + 0x138))(param_1,0xffffffff,5);
  puVar2 = (undefined8 *)*param_1;
  if (cVar4 == '\0') {
    uVar6 = (*(code *)*puVar2)(param_1);
    (*(code *)puVar2[2])(param_1,uVar6);
    return -1.0;
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  (*(code *)puVar2[4])(param_1,0xffffffff,param_3);
  dVar3 = (double)(**(code **)(*param_1 + 0xc0))(param_1,0xffffffff);
  puVar2 = (undefined8 *)*param_1;
  uVar6 = (*(code *)*puVar2)(param_1);
  (*(code *)puVar2[2])(param_1,uVar6);
  return (float)dVar3;
}

