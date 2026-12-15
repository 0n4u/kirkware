/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc580a0
 * RVA: 0x580A0
 * Ghidra symbol: FUN_1e5dcc580a0
 * Signature: undefined FUN_1e5dcc580a0(void)
 */

undefined8 FUN_1e5dcc580a0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_58 [32];
  char local_38;
  undefined1 local_30 [48];
  
  puVar2 = (undefined8 *)FUN_1e5dcc52eb0(param_1,param_2);
  uVar3 = FUN_1e5dcc0f400(local_30,param_3);
  FUN_1e5dcc577b0(local_58,param_1,uVar3);
  pcVar1 = DAT_1e5dd3ea218;
  if (*(char *)(puVar2 + 1) == local_38) {
    uVar3 = *puVar2;
    thunk_FUN_1e5dcc10ce0(local_58);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  else {
    uVar3 = FUN_1e5dcc0f3c0(local_58);
    (*pcVar1)(param_1,"invalid userdata class, expected %s",uVar3);
    thunk_FUN_1e5dcc10ce0(local_58);
    thunk_FUN_1e5dcc10ce0(param_3);
    uVar3 = 0;
  }
  return uVar3;
}

