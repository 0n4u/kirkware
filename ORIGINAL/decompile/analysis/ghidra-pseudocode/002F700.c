/* Ghidra decompilation of payload RVA 0x2F700.
   Recorded boundary 642 bytes; Ghidra body 642 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0002f700(undefined8 *param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = *(undefined4 *)((longlong)param_4 + 4);
    lVar6 = param_4[1];
    uVar2 = *(undefined4 *)((longlong)param_4 + 0xc);
    *(int *)param_1 = (int)*param_4;
    *(undefined4 *)((longlong)param_1 + 4) = uVar5;
    *(int *)(param_1 + 1) = (int)lVar6;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
    lVar6 = param_4[3];
    param_1[2] = param_4[2];
    param_1[3] = lVar6;
    *(undefined1 *)param_4 = 0;
    param_4[2] = 0;
    param_4[3] = 0xf;
    goto LAB_0002f871;
  }
  uStack_70 = 9;
  uStack_68 = 0xf;
  uStack_80 = _DAT_0065fb10;
  uStack_78 = (ulonglong)DAT_0065fb18;
  uStack_50 = 8;
  uStack_48 = 0xf;
  uStack_60 = 0x65676175676e616c;
  uStack_58 = 0;
  lVar6 = FUN_00093c00(&uStack_60,&uStack_80);
  if (lVar6 == 0) {
LAB_0002f846:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    (**(code **)(*param_2 + 0x100))(param_2,lVar6);
    puVar8 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar8 = (undefined8 *)*param_3;
    }
    (**(code **)(*param_2 + 0xe8))(param_2,puVar8,0);
    iVar4 = (**(code **)(*param_2 + 0x58))(param_2,1,1,0);
    puVar8 = (undefined8 *)*param_2;
    if (iVar4 != 0) {
LAB_0002f83c:
      uVar5 = (*(code *)*puVar8)();
      (*(code *)puVar8[2])(param_2,uVar5);
      goto LAB_0002f846;
    }
    lVar6 = -1;
    cVar3 = (*(code *)puVar8[0x27])(param_2,0xffffffff,4);
    puVar8 = (undefined8 *)*param_2;
    if (cVar3 == '\0') goto LAB_0002f83c;
    lVar7 = (*(code *)puVar8[0x17])(param_2,0xffffffff,0);
    puVar8 = (undefined8 *)*param_2;
    uVar5 = (*(code *)*puVar8)(param_2);
    (*(code *)puVar8[2])(param_2,uVar5);
    iVar4 = FUN_0056bee0(lVar7,0x65fb20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar4 != 0) {
      do {
        lVar6 = lVar6 + 1;
      } while (*(char *)(lVar7 + lVar6) != '\0');
      FUN_0000ca90(param_1,lVar7,lVar6);
      goto LAB_0002f871;
    }
  }
  uVar5 = *(undefined4 *)((longlong)param_4 + 4);
  lVar6 = param_4[1];
  uVar2 = *(undefined4 *)((longlong)param_4 + 0xc);
  *(int *)param_1 = (int)*param_4;
  *(undefined4 *)((longlong)param_1 + 4) = uVar5;
  *(int *)(param_1 + 1) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  lVar6 = param_4[3];
  param_1[2] = param_4[2];
  param_1[3] = lVar6;
  *(undefined1 *)param_4 = 0;
  param_4[2] = 0;
  param_4[3] = 0xf;
LAB_0002f871:
  FUN_00010ce0(param_3);
  if (0xf < (ulonglong)param_4[3]) {
    lVar6 = *param_4;
    lVar7 = lVar6;
    if ((0xfff < param_4[3] + 1U) &&
       (lVar7 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar7) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      puVar8 = (undefined8 *)(*pcVar1)();
      return puVar8;
    }
    FUN_0049c290(lVar7);
  }
  *(undefined1 *)param_4 = 0;
  param_4[3] = 0xf;
  param_4[2] = 0;
  return param_1;
}

