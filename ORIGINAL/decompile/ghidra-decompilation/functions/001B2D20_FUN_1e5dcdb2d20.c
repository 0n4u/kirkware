/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb2d20
 * RVA: 0x1B2D20
 * Ghidra symbol: FUN_1e5dcdb2d20
 * Signature: undefined FUN_1e5dcdb2d20(void)
 */

float FUN_1e5dcdb2d20(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  longlong *plVar9;
  float fVar10;
  
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
            (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
  plVar1 = *(longlong **)(param_1 + 0x28);
  pcVar2 = *(code **)(*plVar1 + 0xf0);
  plVar9 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar9 == (longlong *)0x0) {
    iVar7 = -1;
  }
  else {
    iVar7 = (**(code **)(*plVar9 + 0x48))(plVar9);
  }
  (*pcVar2)(plVar1,(double)iVar7);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
            (*(longlong **)(param_1 + 0x28),"AccuracyMOA",0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))(*(longlong **)(param_1 + 0x28),0xfffffffe);
  cVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,3);
  plVar1 = *(longlong **)(param_1 + 0x28);
  puVar3 = (undefined8 *)*plVar1;
  if (cVar6 == '\0') {
    uVar8 = (*(code *)*puVar3)();
    (*(code *)puVar3[2])(plVar1,uVar8);
    return 0.0;
  }
  dVar4 = (double)(*(code *)puVar3[0x18])(plVar1,0xffffffff);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))(*(longlong **)(param_1 + 0x28),1);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
            (*(longlong **)(param_1 + 0x28),"GetBuff_Mult",0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))(*(longlong **)(param_1 + 0x28),0xfffffffe);
  cVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,6);
  plVar1 = *(longlong **)(param_1 + 0x28);
  puVar3 = (undefined8 *)*plVar1;
  if (cVar6 == '\0') {
    uVar8 = (*(code *)*puVar3)();
    (*(code *)puVar3[2])(plVar1,uVar8);
    fVar10 = 0.0;
  }
  else {
    (*(code *)puVar3[1])(plVar1,0xfffffffe);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
              (*(longlong **)(param_1 + 0x28),"Mult_AccuracyMOA",0);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),2,1,0);
    dVar5 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                              (*(longlong **)(param_1 + 0x28),0xffffffff);
    plVar1 = *(longlong **)(param_1 + 0x28);
    puVar3 = (undefined8 *)*plVar1;
    uVar8 = (*(code *)*puVar3)(plVar1);
    (*(code *)puVar3[2])(plVar1,uVar8);
    fVar10 = (float)dVar4 * 0.0009259259 * (float)dVar5;
  }
  return fVar10;
}

