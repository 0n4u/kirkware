/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3f660
 * RVA: 0x33F660
 * Ghidra symbol: FUN_1e5dcf3f660
 * Signature: undefined FUN_1e5dcf3f660(void)
 */

undefined8 FUN_1e5dcf3f660(undefined8 param_1,undefined8 param_2)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  undefined8 local_res10;
  int iStack_10c;
  longlong local_108;
  undefined **local_100 [16];
  undefined **local_80 [13];
  
  local_res8 = param_1;
  local_res10 = param_2;
  puVar4 = (undefined8 *)FUN_1e5dccd6c60(&local_res8);
  lVar3 = DAT_1e5dd76ca58;
  uVar7 = *puVar4;
  LOCK();
  DAT_1e5dd76ca58 = DAT_1e5dd76ca58 + 1;
  UNLOCK();
  FUN_1e5dcc36ce0(&local_108);
  uVar5 = FUN_1e5dcc35af0(&local_108,local_res10);
  plVar6 = (longlong *)FUN_1e5dcc35af0(uVar5,&DAT_1e5dd26308c);
  iVar2 = *(int *)(*plVar6 + 4);
  puVar1 = (uint *)((longlong)iVar2 + 0x18 + (longlong)plVar6);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)iVar2 + 0x18 + (longlong)plVar6);
  *puVar1 = *puVar1 | 0x800;
  uVar7 = FUN_1e5dcd2de30(plVar6,uVar7);
  uVar7 = FUN_1e5dcc35af0(uVar7,&DAT_1e5dd26308c);
  uVar7 = FUN_1e5dcd2de30(uVar7,lVar3);
  uVar7 = FUN_1e5dcc35af0(uVar7,&DAT_1e5dd26308c);
  FUN_1e5dcd2de30(uVar7,(ulonglong)&local_res10 ^ 0x1e5dd76ca58);
  FUN_1e5dcc39a80(local_100,param_1);
  *(undefined ***)((longlong)local_100 + (longlong)*(int *)(local_108 + 4) + -8) =
       &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)&iStack_10c + (longlong)*(int *)(local_108 + 4)) =
       *(int *)(local_108 + 4) + -0x88;
  local_100[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(local_100);
  FUN_1e5dcc37780(local_100);
  *(undefined ***)((longlong)local_100 + (longlong)*(int *)(local_108 + 4) + -8) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_10c + (longlong)*(int *)(local_108 + 4)) =
       *(int *)(local_108 + 4) + -0x10;
  local_80[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_80);
  return param_1;
}

