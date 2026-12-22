/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccef470
 * RVA: 0xEF470
 * Ghidra symbol: FUN_1e5dccef470
 * Signature: undefined FUN_1e5dccef470(void)
 */

undefined8 FUN_1e5dccef470(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_28,"serve.response");
  lVar3 = FUN_1e5dcc580a0(param_1,1,uVar2);
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_1e5dcc53020(param_1,2);
    (*DAT_1e5dd3ea458)(param_1);
    while (iVar1 = (*DAT_1e5dd3ea3c0)(param_1,1), iVar1 != 0) {
      iVar1 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
      if ((iVar1 != 0) && (iVar1 = (*DAT_1e5dd3ea118)(param_1,0xfffffffe), iVar1 != 0)) {
        uVar2 = FUN_1e5dcc557e0(local_88,param_1,0xffffffff);
        uVar4 = FUN_1e5dcc557e0(local_a8,param_1,0xfffffffe);
        uVar2 = FUN_1e5dccff9a0(local_68,uVar4,uVar2);
        FUN_1e5dccffa40(lVar3 + 0x30,uVar2);
        thunk_FUN_1e5dcc10ce0(local_48);
        thunk_FUN_1e5dcc10ce0(local_68);
        thunk_FUN_1e5dcc10ce0(local_a8);
        thunk_FUN_1e5dcc10ce0(local_88);
      }
      FUN_1e5dcc55e80(param_1,1);
    }
  }
  return 0;
}

