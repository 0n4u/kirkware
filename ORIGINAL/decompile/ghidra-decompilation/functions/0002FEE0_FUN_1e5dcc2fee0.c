/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2fee0
 * RVA: 0x2FEE0
 * Ghidra symbol: FUN_1e5dcc2fee0
 * Signature: undefined FUN_1e5dcc2fee0(void)
 */

undefined8 FUN_1e5dcc2fee0(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iStack_fc;
  longlong local_f8;
  undefined **local_f0 [16];
  undefined **local_70 [13];
  
  FUN_1e5dcc36ce0(&local_f8);
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar2 = FUN_1e5dcc37980(&local_f8,param_2,*puVar1);
  uVar2 = FUN_1e5dcc35af0(uVar2,&DAT_1e5dd25fcfc);
  uVar2 = FUN_1e5dcc37340(uVar2,param_3);
  FUN_1e5dcc35af0(uVar2,&DAT_1e5dd25fc48);
  FUN_1e5dcc39a80(local_f0,param_1);
  *(undefined ***)((longlong)local_f0 + (longlong)*(int *)(local_f8 + 4) + -8) =
       &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)&iStack_fc + (longlong)*(int *)(local_f8 + 4)) = *(int *)(local_f8 + 4) + -0x88
  ;
  local_f0[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(local_f0);
  FUN_1e5dcc37780(local_f0);
  *(undefined ***)((longlong)local_f0 + (longlong)*(int *)(local_f8 + 4) + -8) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_fc + (longlong)*(int *)(local_f8 + 4)) = *(int *)(local_f8 + 4) + -0x10
  ;
  local_70[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_70);
  return param_1;
}

