/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7cd90
 * RVA: 0x27CD90
 * Ghidra symbol: FUN_1e5dce7cd90
 * Signature: undefined FUN_1e5dce7cd90(void)
 */

undefined8 FUN_1e5dce7cd90(undefined8 param_1)

{
  longlong lVar1;
  tm *ptVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong local_res8;
  int iStack_12c;
  longlong local_128;
  undefined **local_120 [10];
  undefined1 auStack_d0 [48];
  undefined **local_a0 [13];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  lVar1 = _Xtime_get_ticks();
  lVar1 = SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar1),8) + lVar1;
  local_res8 = (lVar1 >> 0x17) - (lVar1 >> 0x3f);
  ptVar2 = FID_conflict__localtime64((__time32_t *)&local_res8);
  FUN_1e5dcc36ce0(&local_128);
  puVar3 = (undefined8 *)FUN_1e5dd0a0c5c(local_38,2);
  (*(code *)*puVar3)((longlong)local_120 + (longlong)*(int *)(local_128 + 4) + -8,puVar3[1]);
  auStack_d0[*(int *)(local_128 + 4)] = 0x30;
  uVar4 = FUN_1e5dcc37340(&local_128,ptVar2->tm_hour);
  plVar5 = (longlong *)FUN_1e5dcc35af0(uVar4,&DAT_1e5dd263b60);
  puVar3 = (undefined8 *)FUN_1e5dd0a0c5c(local_28,2);
  (*(code *)*puVar3)((longlong)*(int *)(*plVar5 + 4) + (longlong)plVar5,puVar3[1]);
  *(undefined1 *)((longlong)*(int *)(*plVar5 + 4) + 0x58 + (longlong)plVar5) = 0x30;
  uVar4 = FUN_1e5dcc37340(plVar5,ptVar2->tm_min);
  plVar5 = (longlong *)FUN_1e5dcc35af0(uVar4,&DAT_1e5dd263b60);
  puVar3 = (undefined8 *)FUN_1e5dd0a0c5c(local_18,2);
  (*(code *)*puVar3)((longlong)*(int *)(*plVar5 + 4) + (longlong)plVar5,puVar3[1]);
  *(undefined1 *)((longlong)*(int *)(*plVar5 + 4) + 0x58 + (longlong)plVar5) = 0x30;
  FUN_1e5dcc37340(plVar5,ptVar2->tm_sec);
  FUN_1e5dcc39a80(local_120,param_1);
  *(undefined ***)((longlong)local_120 + (longlong)*(int *)(local_128 + 4) + -8) =
       &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)&iStack_12c + (longlong)*(int *)(local_128 + 4)) =
       *(int *)(local_128 + 4) + -0x88;
  local_120[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(local_120);
  FUN_1e5dcc37780(local_120);
  *(undefined ***)((longlong)local_120 + (longlong)*(int *)(local_128 + 4) + -8) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_12c + (longlong)*(int *)(local_128 + 4)) =
       *(int *)(local_128 + 4) + -0x10;
  local_a0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_a0);
  return param_1;
}

