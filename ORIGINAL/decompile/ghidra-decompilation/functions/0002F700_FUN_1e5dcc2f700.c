/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f700
 * RVA: 0x2F700
 * Ghidra symbol: FUN_1e5dcc2f700
 * Signature: undefined FUN_1e5dcc2f700(void)
 */

undefined8 *
FUN_1e5dcc2f700(undefined8 *param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *_Str1;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = *(undefined4 *)((longlong)param_4 + 4);
    lVar5 = param_4[1];
    uVar1 = *(undefined4 *)((longlong)param_4 + 0xc);
    *(int *)param_1 = (int)*param_4;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(int *)(param_1 + 1) = (int)lVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    lVar5 = param_4[3];
    param_1[2] = param_4[2];
    param_1[3] = lVar5;
    *(undefined1 *)param_4 = 0;
    param_4[2] = 0;
    param_4[3] = 0xf;
    goto LAB_1e5dcc2f871;
  }
  local_70 = 9;
  local_68 = 0xf;
  local_80 = 0x7361726850746547;
  uStack_78 = 0x65;
  local_50 = 8;
  local_48 = 0xf;
  local_60 = 0x65676175676e616c;
  uStack_58 = 0;
  lVar5 = FUN_1e5dcc93c00(&local_60,&local_80);
  if (lVar5 == 0) {
LAB_1e5dcc2f846:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    (**(code **)(*param_2 + 0x100))(param_2,lVar5);
    puVar7 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar7 = (undefined8 *)*param_3;
    }
    (**(code **)(*param_2 + 0xe8))(param_2,puVar7,0);
    iVar3 = (**(code **)(*param_2 + 0x58))(param_2);
    puVar7 = (undefined8 *)*param_2;
    if (iVar3 != 0) {
LAB_1e5dcc2f83c:
      uVar4 = (*(code *)*puVar7)();
      (*(code *)puVar7[2])(param_2,uVar4);
      goto LAB_1e5dcc2f846;
    }
    lVar5 = -1;
    cVar2 = (*(code *)puVar7[0x27])(param_2,0xffffffff);
    puVar7 = (undefined8 *)*param_2;
    if (cVar2 == '\0') goto LAB_1e5dcc2f83c;
    _Str1 = (char *)(*(code *)puVar7[0x17])(param_2,0xffffffff);
    puVar7 = (undefined8 *)*param_2;
    uVar4 = (*(code *)*puVar7)(param_2);
    (*(code *)puVar7[2])(param_2,uVar4);
    iVar3 = strcmp(_Str1,"Scripted Weapon");
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar3 != 0) {
      do {
        lVar5 = lVar5 + 1;
      } while (_Str1[lVar5] != '\0');
      FUN_1e5dcc0ca90(param_1,_Str1);
      goto LAB_1e5dcc2f871;
    }
  }
  uVar4 = *(undefined4 *)((longlong)param_4 + 4);
  lVar5 = param_4[1];
  uVar1 = *(undefined4 *)((longlong)param_4 + 0xc);
  *(int *)param_1 = (int)*param_4;
  *(undefined4 *)((longlong)param_1 + 4) = uVar4;
  *(int *)(param_1 + 1) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
  lVar5 = param_4[3];
  param_1[2] = param_4[2];
  param_1[3] = lVar5;
  *(undefined1 *)param_4 = 0;
  param_4[2] = 0;
  param_4[3] = 0xf;
LAB_1e5dcc2f871:
  FUN_1e5dcc10ce0(param_3);
  if (0xf < (ulonglong)param_4[3]) {
    lVar5 = *param_4;
    lVar6 = lVar5;
    if ((0xfff < param_4[3] + 1U) &&
       (lVar6 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *(undefined1 *)param_4 = 0;
  param_4[3] = 0xf;
  param_4[2] = 0;
  return param_1;
}

