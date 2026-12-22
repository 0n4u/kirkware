/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb3e50
 * RVA: 0x1B3E50
 * Ghidra symbol: FUN_1e5dcdb3e50
 * Signature: undefined FUN_1e5dcdb3e50(void)
 */

undefined8 * FUN_1e5dcdb3e50(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  (**(code **)(*param_2 + 0x130))(param_2,0);
  lVar7 = -1;
  (**(code **)(*param_2 + 0x20))(param_2,0xffffffff,"Entity");
  pcVar1 = *(code **)(*param_2 + 0xf0);
  plVar5 = (longlong *)(**(code **)(*param_3 + 0x20))(param_3);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x48))(plVar5);
  }
  (*pcVar1)(param_2);
  (**(code **)(*param_2 + 0x58))(param_2,1,1,0);
  (**(code **)(*param_2 + 8))(param_2,0xffffffff);
  (**(code **)(*param_2 + 0x20))(param_2,0xffffffff,&DAT_1e5dd26ded4);
  cVar3 = (**(code **)(*param_2 + 0x138))(param_2,0xffffffff,4);
  puVar2 = (undefined8 *)*param_2;
  if (cVar3 == '\0') {
    uVar4 = (*(code *)*puVar2)();
    (*(code *)puVar2[2])(param_2,uVar4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    lVar6 = (*(code *)puVar2[0x17])(param_2,0xffffffff,0);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar6 + lVar7) != '\0');
    FUN_1e5dcc0ca90(&local_40,lVar6,lVar7);
    puVar2 = (undefined8 *)*param_2;
    uVar4 = (*(code *)*puVar2)(param_2);
    (*(code *)puVar2[2])(param_2,uVar4);
    *param_1 = local_40;
    param_1[1] = uStack_38;
    param_1[2] = local_30;
    param_1[3] = uStack_28;
  }
  return param_1;
}

