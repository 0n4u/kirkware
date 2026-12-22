/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcceffd0
 * RVA: 0xEFFD0
 * Ghidra symbol: FUN_1e5dcceffd0
 * Signature: undefined FUN_1e5dcceffd0(void)
 */

void FUN_1e5dcceffd0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_68);
  uVar3 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eaf0(param_2,local_60);
  uVar4 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_58);
  FUN_1e5dcc84cf0(local_50,*puVar2,uVar4,uVar3,toupper);
  uVar3 = FUN_1e5dcc0f400(local_48,param_3);
  uVar4 = FUN_1e5dcc0f400(local_28,param_2);
  cVar1 = FUN_1e5dccf01c0(param_1,uVar4,uVar3);
  if (cVar1 == '\0') {
    thunk_FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  else {
    uVar3 = FUN_1e5dcd02bb0(param_1 + 0x58,param_2);
    FUN_1e5dccce070(uVar3,param_3);
    thunk_FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  return;
}

