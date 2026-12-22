/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd26e20
 * RVA: 0x126E20
 * Ghidra symbol: FUN_1e5dcd26e20
 * Signature: undefined FUN_1e5dcd26e20(void)
 */

undefined8
FUN_1e5dcd26e20(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,int param_5,
               int param_6)

{
  char ****ppppcVar1;
  undefined8 uVar2;
  char ***local_128 [2];
  longlong local_118;
  ulonglong local_110;
  int iStack_fc;
  longlong local_f8;
  undefined **local_f0 [16];
  undefined **local_70 [13];
  
  FUN_1e5dcc0f400(local_128);
  if (local_118 != 0) {
    ppppcVar1 = local_128;
    if (0xf < local_110) {
      ppppcVar1 = (char ****)local_128[0];
    }
    if (*(char *)ppppcVar1 != '@') {
      FUN_1e5dcc39800(local_128,0,1);
    }
  }
  FUN_1e5dcc36ce0(&local_f8);
  ppppcVar1 = local_128;
  if (0xf < local_110) {
    ppppcVar1 = (char ****)local_128[0];
  }
  uVar2 = FUN_1e5dcc37980(&local_f8,ppppcVar1);
  FUN_1e5dcc35af0(uVar2,":0: in main chunk");
  if (param_3[2] != 0) {
    uVar2 = FUN_1e5dcc35af0(&local_f8,&DAT_1e5dd269ab8);
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    uVar2 = FUN_1e5dcc37980(uVar2,param_3);
    FUN_1e5dcc35af0(uVar2,&DAT_1e5dd263ff0);
  }
  if (param_4 != 0) {
    uVar2 = FUN_1e5dcc35af0(&local_f8,"\n\ttime: ");
    FUN_1e5dcc37340(uVar2,param_4);
  }
  if ((param_5 != 0) || (param_6 != 0)) {
    uVar2 = FUN_1e5dcc35af0(&local_f8,"\n\tloads: client=");
    uVar2 = FUN_1e5dcd2c090(uVar2,param_5);
    uVar2 = FUN_1e5dcc35af0(uVar2," server=");
    FUN_1e5dcd2c090(uVar2,param_6);
  }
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
  if (0xf < local_110) {
    if ((0xfff < local_110 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_128[0] + (-8 - (longlong)local_128[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

