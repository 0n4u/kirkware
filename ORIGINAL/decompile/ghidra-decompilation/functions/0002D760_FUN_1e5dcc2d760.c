/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2d760
 * RVA: 0x2D760
 * Ghidra symbol: FUN_1e5dcc2d760
 * Signature: undefined FUN_1e5dcc2d760(void)
 */

undefined8 FUN_1e5dcc2d760(longlong *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (param_1 != (longlong *)0x0) {
    uStack_90 = 0;
    local_88 = 6;
    local_80 = 0xf;
    local_98 = 0x797469746e45;
    uStack_70 = 0;
    local_68 = 6;
    local_60 = 0xf;
    local_78 = 0x4c41424f4c47;
    lVar4 = FUN_1e5dcc93c00(&local_78,&local_98);
    local_28 = 8;
    local_20 = 0xf;
    local_38 = 0x72656e774f746547;
    uStack_30 = 0;
    uStack_50 = 0;
    local_48 = 6;
    local_40 = 0xf;
    local_58 = 0x797469746e45;
    lVar5 = FUN_1e5dcc93d30(&local_58,&local_38);
    if ((lVar4 != 0) && (lVar5 != 0)) {
      (**(code **)(*param_1 + 0x100))(param_1,lVar4);
      (**(code **)(*param_1 + 0xf0))(param_1,(double)param_2);
      iVar2 = (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
      puVar8 = (undefined8 *)*param_1;
      if (iVar2 == 0) {
        cVar1 = (*(code *)puVar8[0x27])(param_1,0xffffffff,0);
        puVar8 = (undefined8 *)*param_1;
        if (cVar1 == '\0') {
          (*(code *)puVar8[0x20])(param_1,lVar5);
          (**(code **)(*param_1 + 8))(param_1,0xfffffffe);
          iVar2 = (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
          puVar8 = (undefined8 *)*param_1;
          if (iVar2 == 0) {
            uVar7 = 0;
            cVar1 = (*(code *)puVar8[0x27])(param_1,0xffffffff,9);
            if (cVar1 != '\0') {
              plVar6 = (longlong *)(**(code **)(*param_1 + 0x1d8))(param_1,0xffffffff);
              uVar7 = (**(code **)(*plVar6 + 0x38))(plVar6);
            }
            puVar8 = (undefined8 *)*param_1;
            uVar3 = (*(code *)*puVar8)(param_1);
            (*(code *)puVar8[2])(param_1,uVar3);
            return uVar7;
          }
        }
      }
      uVar3 = (*(code *)*puVar8)();
      (*(code *)puVar8[2])(param_1,uVar3);
    }
  }
  return 0;
}

