/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f420
 * RVA: 0x2F420
 * Ghidra symbol: FUN_1e5dcc2f420
 * Signature: undefined FUN_1e5dcc2f420(void)
 */

undefined8 * FUN_1e5dcc2f420(undefined8 *param_1,longlong *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_a8;
  undefined2 local_a0;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 7;
    param_1[3] = 0xf;
    *(undefined4 *)param_1 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_1 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_1 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_1 + 7) = 0;
  }
  else {
    local_9c = 0;
    local_98 = 0xb;
    local_90 = 0xf;
    local_a8 = 0x727453574e746547;
    local_a0 = 0x6e69;
    local_9e = 0x67;
    local_9d = 0;
    uStack_78 = 0;
    local_70 = 6;
    local_68 = 0xf;
    local_80 = 0x797469746e45;
    lVar4 = FUN_1e5dcc93d30(&local_80,&local_a8);
    uStack_58 = 0;
    local_50 = 6;
    local_48 = 0xf;
    local_60 = 0x797469746e45;
    uStack_38 = 0;
    local_30 = 6;
    local_28 = 0xf;
    local_40 = 0x4c41424f4c47;
    lVar5 = FUN_1e5dcc93c00(&local_40,&local_60);
    if ((lVar4 != 0) && (lVar5 != 0)) {
      (**(code **)(*param_2 + 0x100))(param_2,lVar5);
      (**(code **)(*param_2 + 0xf0))(param_2,(double)param_3);
      iVar2 = (**(code **)(*param_2 + 0x58))(param_2,1,1,0);
      puVar7 = (undefined8 *)*param_2;
      if (iVar2 == 0) {
        cVar1 = (*(code *)puVar7[0x27])(param_2,0xffffffff,0);
        puVar7 = (undefined8 *)*param_2;
        if (cVar1 == '\0') {
          (*(code *)puVar7[0x20])(param_2,lVar4);
          (**(code **)(*param_2 + 8))(param_2,0xfffffffe);
          (**(code **)(*param_2 + 0xe8))(param_2,"usergroup",0);
          (**(code **)(*param_2 + 0xe8))(param_2,"unknown",0);
          iVar2 = (**(code **)(*param_2 + 0x58))(param_2,3,1,0);
          puVar7 = (undefined8 *)*param_2;
          if (iVar2 == 0) {
            cVar1 = (*(code *)puVar7[0x27])(param_2,0xffffffff,4);
            puVar7 = (undefined8 *)*param_2;
            if (cVar1 != '\0') {
              uVar6 = (*(code *)puVar7[0x17])(param_2,0xffffffff,0);
              puVar7 = (undefined8 *)*param_2;
              uVar3 = (*(code *)*puVar7)(param_2);
              (*(code *)puVar7[2])(param_2,uVar3);
              FUN_1e5dcc0ca20(param_1,uVar6);
              return param_1;
            }
          }
        }
      }
      uVar3 = (*(code *)*puVar7)(param_2);
      (*(code *)puVar7[2])(param_2,uVar3);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 7;
    param_1[3] = 0xf;
    *(undefined4 *)param_1 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_1 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_1 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_1 + 7) = 0;
  }
  return param_1;
}

