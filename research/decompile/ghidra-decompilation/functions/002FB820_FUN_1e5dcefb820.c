/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefb820
 * RVA: 0x2FB820
 * Ghidra symbol: FUN_1e5dcefb820
 * Signature: undefined FUN_1e5dcefb820(void)
 */

undefined8 FUN_1e5dcefb820(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iStack_11c;
  longlong local_118;
  undefined **local_110 [2];
  uint auStack_100 [28];
  undefined **local_90 [13];
  undefined1 local_28 [32];
  
  FUN_1e5dcc36ce0(&local_118);
  iVar2 = *(int *)(local_118 + 4);
  puVar1 = (uint *)((longlong)auStack_100 + (longlong)iVar2);
  *puVar1 = *puVar1 & 0xffffefff;
  puVar1 = (uint *)((longlong)auStack_100 + (longlong)iVar2);
  *puVar1 = *puVar1 | 0x2000;
  puVar3 = (undefined8 *)FUN_1e5dd0a0c48(local_28,1);
  (*(code *)*puVar3)((longlong)local_110 + (longlong)*(int *)(local_118 + 4) + -8,puVar3[1]);
  FUN_1e5dcd8b2f0(&local_118,param_3);
  FUN_1e5dcc39a80(local_110,param_2);
  *(undefined ***)((longlong)local_110 + (longlong)*(int *)(local_118 + 4) + -8) =
       &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118 + 4)) =
       *(int *)(local_118 + 4) + -0x88;
  local_110[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(local_110);
  FUN_1e5dcc37780(local_110);
  *(undefined ***)((longlong)local_110 + (longlong)*(int *)(local_118 + 4) + -8) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118 + 4)) =
       *(int *)(local_118 + 4) + -0x10;
  local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_90);
  return param_2;
}

