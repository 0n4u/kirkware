/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57f30
 * RVA: 0x57F30
 * Ghidra symbol: FUN_1e5dcc57f30
 * Signature: undefined FUN_1e5dcc57f30(void)
 */

bool FUN_1e5dcc57f30(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 local_58 [32];
  char local_38;
  undefined1 local_30 [48];
  
  iVar1 = (*DAT_1e5dd3ea480)(param_1,param_2);
  if (iVar1 == 0) {
    thunk_FUN_1e5dcc10ce0(param_3);
    bVar4 = false;
  }
  else {
    lVar2 = (*DAT_1e5dd3ea490)(param_1,param_2);
    if (lVar2 == 0) {
      thunk_FUN_1e5dcc10ce0(param_3);
      bVar4 = false;
    }
    else {
      uVar3 = FUN_1e5dcc0f400(local_30,param_3);
      FUN_1e5dcc577b0(local_58,param_1,uVar3);
      bVar4 = *(char *)(lVar2 + 8) == local_38;
      thunk_FUN_1e5dcc10ce0(local_58);
      thunk_FUN_1e5dcc10ce0(param_3);
    }
  }
  return bVar4;
}

