/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc80b60
 * RVA: 0x80B60
 * Ghidra symbol: FUN_1e5dcc80b60
 * Signature: undefined FUN_1e5dcc80b60(void)
 */

undefined8 * FUN_1e5dcc80b60(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *local_198;
  undefined **ppuStack_190;
  longlong local_188;
  ushort uStack_180;
  undefined2 uStack_17e;
  undefined1 local_170 [32];
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  int iStack_12c;
  longlong local_128 [2];
  undefined1 local_118 [56];
  longlong alStack_e0 [13];
  undefined **local_78 [12];
  
  ppuStack_190 = (undefined **)param_2[2];
  local_198 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_198 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_170,&local_198,0);
  plVar1 = (longlong *)FUN_1e5dcc7cea0(&local_198,local_170);
  local_188 = *plVar1;
  local_198 = (undefined8 *)CONCAT44(local_198._4_4_,(int)plVar1[1]);
  ppuStack_190 = &PTR_PTR_1e5dd2faa68;
  if ((int)local_188 == 0) {
    bVar3 = true;
    if ((int)plVar1[1] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c220("exists",&local_198,local_170);
    }
  }
  else {
    bVar3 = (int)local_188 == 1;
  }
  FUN_1e5dcc877e0(local_170);
  if (bVar3) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc87bd0(local_128,puVar2,0x20,0x40,1);
    *(undefined ***)((longlong)local_128 + (longlong)*(int *)(local_128[0] + 4)) =
         &PTR_LAB_1e5dd1f4098;
    *(int *)((longlong)&iStack_12c + (longlong)*(int *)(local_128[0] + 4)) =
         *(int *)(local_128[0] + 4) + -0xb0;
    ppuStack_190 = (undefined **)CONCAT62(ppuStack_190._2_6_,1);
    local_188 = *(longlong *)((longlong)alStack_e0 + (longlong)*(int *)(local_128[0] + 4));
    uStack_180 = (ushort)(local_188 == 0);
    local_198 = (undefined8 *)0x0;
    FUN_1e5dcc84d60(&local_150,&local_188,&local_198);
    *param_1 = CONCAT71(uStack_14f,local_150);
    param_1[1] = uStack_148;
    *(undefined4 *)(param_1 + 2) = (undefined4)local_140;
    *(undefined4 *)((longlong)param_1 + 0x14) = local_140._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)uStack_138;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_138._4_4_;
    local_140 = 0;
    uStack_138 = 0xf;
    local_150 = 0;
    *(undefined ***)((longlong)local_128 + (longlong)*(int *)(local_128[0] + 4)) =
         &PTR_LAB_1e5dd1f4098;
    *(int *)((longlong)&iStack_12c + (longlong)*(int *)(local_128[0] + 4)) =
         *(int *)(local_128[0] + 4) + -0xb0;
    FUN_1e5dcc86680(local_118);
    *(undefined ***)((longlong)local_128 + (longlong)*(int *)(local_128[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)&iStack_12c + (longlong)*(int *)(local_128[0] + 4)) =
         *(int *)(local_128[0] + 4) + -0x18;
    local_78[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_78);
  }
  FUN_1e5dcc10ce0(param_2);
  return param_1;
}

