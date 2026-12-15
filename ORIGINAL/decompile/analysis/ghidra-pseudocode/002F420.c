/* Ghidra decompilation of payload RVA 0x2F420.
   Recorded boundary 726 bytes; Ghidra body 726 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0002f420(undefined8 *param_1,longlong *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uStack_a8;
  undefined2 uStack_a0;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 7;
    param_1[3] = 0xf;
    *(undefined4 *)param_1 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_1 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_1 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_1 + 7) = 0;
  }
  else {
    uStack_9c = 0;
    uStack_98 = 0xb;
    uStack_90 = 0xf;
    uStack_a8 = _DAT_0065faf0;
    uStack_a0 = _DAT_0065faf8;
    uStack_9e = DAT_0065fafa;
    uStack_9d = 0;
    uStack_78 = 0;
    uStack_70 = 6;
    uStack_68 = 0xf;
    uStack_80 = (ulonglong)CONCAT24(_DAT_00647820,_DAT_0064781c);
    lVar4 = FUN_00093d30(&uStack_80,&uStack_a8);
    uStack_58 = 0;
    uStack_50 = 6;
    uStack_48 = 0xf;
    uStack_60 = (ulonglong)CONCAT24(_DAT_00647820,_DAT_0064781c);
    uStack_38 = 0;
    uStack_30 = 6;
    uStack_28 = 0xf;
    uStack_40 = (ulonglong)CONCAT24(_DAT_00647828,_DAT_00647824);
    lVar5 = FUN_00093c00(&uStack_40,&uStack_60);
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
          (**(code **)(*param_2 + 0xe8))(param_2,0x65fb00,0);
          (**(code **)(*param_2 + 0xe8))(param_2,&DAT_00643fa0,0);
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
              FUN_0000ca20(param_1,uVar6);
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
    *(undefined4 *)param_1 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_1 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_1 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_1 + 7) = 0;
  }
  return param_1;
}

