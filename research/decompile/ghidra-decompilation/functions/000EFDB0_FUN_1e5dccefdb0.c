/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccefdb0
 * RVA: 0xEFDB0
 * Ghidra symbol: FUN_1e5dccefdb0
 * Signature: undefined FUN_1e5dccefdb0(void)
 */

void FUN_1e5dccefdb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_res20 [2];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [16];
  undefined1 local_48 [72];
  
  local_res20[0] = param_4;
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_88);
  uVar3 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eaf0(param_2,local_80);
  uVar4 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_78);
  FUN_1e5dcc84cf0(local_70,*puVar2,uVar4,uVar3,toupper);
  uVar3 = FUN_1e5dcc0ede0(param_1 + 0x58,local_68,param_2);
  uVar4 = FUN_1e5dcc0e870(param_1 + 0x58,local_60);
  cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
  if (cVar1 != '\0') {
    uVar3 = FUN_1e5dcc0f2a0(local_48);
    uVar4 = FUN_1e5dcd02bb0(param_1 + 0x58,param_2);
    FUN_1e5dcd02ce0(uVar4,uVar3);
    FUN_1e5dcc064c0(local_48);
  }
  uVar3 = FUN_1e5dcd02bb0(param_1 + 0x58,param_2);
  FUN_1e5dccffba0(uVar3,local_58,param_3,local_res20);
  thunk_FUN_1e5dcc10ce0(param_2);
  thunk_FUN_1e5dcc10ce0(param_3);
  return;
}

