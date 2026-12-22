/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3fd60
 * RVA: 0x23FD60
 * Ghidra symbol: FUN_1e5dce3fd60
 * Signature: undefined FUN_1e5dce3fd60(void)
 */

undefined8 * FUN_1e5dce3fd60(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 local_148;
  undefined2 uStack_140;
  undefined2 uStack_13e;
  longlong local_138;
  ushort uStack_130;
  undefined2 uStack_12e;
  int iStack_11c;
  longlong local_118 [2];
  byte local_108 [56];
  longlong alStack_d0 [13];
  undefined **local_68 [12];
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if ((code *)param_1[4] == (code *)0x0) {
    if (*param_1 != 0) {
      FUN_1e5dcc87bd0(local_118,*param_1,1,0x40,1);
      if ((local_108[*(int *)(local_118[0] + 4)] & 6) == 0) {
        FUN_1e5dcccfcc0(local_118);
        plVar4 = (longlong *)FUN_1e5dcccfbe0(local_118,&local_138);
        lVar1 = plVar4[1];
        lVar2 = *plVar4;
        FUN_1e5dcccfcc0(local_118);
        FUN_1e5dcc1e9f0(param_2,lVar1 + lVar2);
        _uStack_140 = CONCAT22(uStack_13e,1);
        local_138 = *(longlong *)((longlong)alStack_d0 + (longlong)*(int *)(local_118[0] + 4));
        uStack_130 = (ushort)(local_138 == 0);
        local_148 = 0;
        FUN_1e5dcdad4b0(param_2,&local_138,&local_148);
      }
      *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118[0] + 4)) =
           *(int *)(local_118[0] + 4) + -0xb0;
      FUN_1e5dcc86680(local_108);
      *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
           &PTR_LAB_1e5dd1911e8;
      *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118[0] + 4)) =
           *(int *)(local_118[0] + 4) + -0x18;
      local_68[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)local_68);
    }
  }
  else {
    uVar3 = (*(code *)param_1[4])(0,param_1[7]);
    if (uVar3 != 0) {
      if ((ulonglong)param_2[2] < uVar3) {
        FUN_1e5dcc36b40(param_2,uVar3 - param_2[2],0);
      }
      else {
        param_2[2] = uVar3;
        puVar5 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar5 = (undefined8 *)*param_2;
        }
        *(undefined1 *)((longlong)puVar5 + uVar3) = 0;
      }
      puVar5 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar5 = (undefined8 *)*param_2;
      }
      (*(code *)param_1[4])(puVar5,param_1[7]);
    }
  }
  return param_2;
}

