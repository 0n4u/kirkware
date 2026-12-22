/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba0d0
 * RVA: 0x4BA0D0
 * Ghidra symbol: FUN_1e5dd0ba0d0
 * Signature: undefined FUN_1e5dd0ba0d0(void)
 */

undefined8 *
FUN_1e5dd0ba0d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_108 [16];
  undefined1 local_f8 [32];
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_b8;
  ulonglong *local_b0;
  int *local_a0;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong uVar4;
  
  FUN_1e5dcc79690(local_108,1,param_3,param_4,0);
  uVar1 = FUN_1e5dcc35af0(local_f8,"ixwebsocket/");
  FUN_1e5dcc35af0(uVar1,"11.4.6");
  uVar1 = FUN_1e5dcc35af0(local_f8,&DAT_1e5dd261c38);
  FUN_1e5dcc35af0(uVar1,"windows");
  uVar1 = FUN_1e5dcc35af0(local_f8," ssl/mbedtls ");
  FUN_1e5dcc35af0(uVar1,"3.6.2");
  uVar1 = FUN_1e5dcc35af0(local_f8," zlib ");
  FUN_1e5dcc35af0(uVar1,"1.3.1");
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if ((((byte)local_80 & 0x22) == 2) || (uVar4 = *local_b0, uVar4 == 0)) {
    if (((local_80 & 4) == 0) && (*local_b8 != 0)) {
      lVar2 = *local_d8;
      lVar3 = ((longlong)*local_a0 + *local_b8) - lVar2;
    }
    else {
      lVar3 = 0;
      lVar2 = 0;
    }
  }
  else {
    lVar2 = *local_d0;
    if (uVar4 < local_88) {
      uVar4 = local_88;
    }
    lVar3 = uVar4 - lVar2;
  }
  if (lVar2 != 0) {
    FUN_1e5dcc2a700(param_1,lVar2,lVar3,param_4,4);
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_108);
  return param_1;
}

