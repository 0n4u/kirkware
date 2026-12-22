/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0abf10
 * RVA: 0x4ABF10
 * Ghidra symbol: FUN_1e5dd0abf10
 * Signature: undefined FUN_1e5dd0abf10(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_1e5dd0abf10(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iStack_13c;
  undefined *local_138;
  undefined8 local_130;
  int iStack_12c;
  undefined **local_128 [4];
  longlong *local_108;
  longlong *local_100;
  longlong *local_e8;
  ulonglong *local_e0;
  int *local_d0;
  ulonglong local_b8;
  uint local_b0;
  undefined4 local_a4;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 *local_20;
  ulonglong uVar5;
  
  local_138 = &DAT_1e5dd262f74;
  local_128[0] = (undefined **)&DAT_1e5dd25f860;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_a0 = &PTR_LAB_1e5dd1911e8;
  local_a4 = 0x80;
  local_130 = 0;
  local_20 = param_2;
  FUN_1e5dcc3b850(&local_a0,local_128 + 1,0,param_4,2);
  *(undefined ***)((longlong)local_128 + (longlong)*(int *)((longlong)local_128[0] + 4)) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_12c + (longlong)*(int *)((longlong)local_128[0] + 4)) =
       *(int *)((longlong)local_128[0] + 4) + -0x10;
  *(undefined ***)((longlong)&local_138 + (longlong)*(int *)(local_138 + 4)) = &PTR_LAB_1e5dd191208;
  *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
       *(int *)(local_138 + 4) + -0x20;
  *(undefined ***)((longlong)&local_138 + (longlong)*(int *)(local_138 + 4)) = &PTR_LAB_1e5dd191318;
  *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
       *(int *)(local_138 + 4) + -0x98;
  FUN_1e5dcc3b770(local_128 + 1);
  local_128[1] = &PTR__scalar_deleting_destructor__1e5dd191298;
  local_b8 = 0;
  local_b0 = 0;
  FUN_1e5dcc35af0(local_128,"Sec-WebSocket-Extensions: permessage-deflate");
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_1e5dcc35af0(local_128,"; client_no_context_takeover");
  }
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_1e5dcc35af0(local_128,"; server_no_context_takeover");
  }
  uVar1 = *(undefined1 *)(param_1 + 4);
  uVar2 = FUN_1e5dcc35af0(local_128,"; server_max_window_bits=");
  FUN_1e5dcc37340(uVar2,uVar1);
  uVar1 = *(undefined1 *)(param_1 + 3);
  uVar2 = FUN_1e5dcc35af0(local_128,"; client_max_window_bits=");
  FUN_1e5dcc37340(uVar2,uVar1);
  FUN_1e5dcc35af0(local_128,&DAT_1e5dd26904c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if ((((byte)local_b0 & 0x22) == 2) || (uVar5 = *local_e0, uVar5 == 0)) {
    if (((local_b0 & 4) == 0) && (*local_e8 != 0)) {
      lVar3 = *local_108;
      lVar4 = ((longlong)*local_d0 + *local_e8) - lVar3;
    }
    else {
      lVar4 = 0;
      lVar3 = 0;
    }
  }
  else {
    lVar3 = *local_100;
    if (uVar5 < local_b8) {
      uVar5 = local_b8;
    }
    lVar4 = uVar5 - lVar3;
  }
  if (lVar3 != 0) {
    FUN_1e5dcc2a700(param_2,lVar3,lVar4,param_4,0x42);
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            ((basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *)&local_138);
  return param_2;
}

