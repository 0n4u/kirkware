/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9190
 * RVA: 0xB9190
 * Ghidra symbol: FUN_1e5dccb9190
 * Signature: undefined FUN_1e5dccb9190(void)
 */

undefined4 FUN_1e5dccb9190(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  iVar2 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar2 == 0) {
    (**(code **)(*DAT_1e5dd76bcf0 + 0x160))(DAT_1e5dd76bcf0);
  }
  else {
    FUN_1e5dcc557e0(local_30,param_1,1);
    FUN_1e5dcc52d50(local_50,param_1,2);
    pcVar1 = *(code **)(*DAT_1e5dd76bcf0 + 0x158);
    uVar3 = FUN_1e5dcc0f3c0(local_50);
    uVar4 = FUN_1e5dcc0f3c0(local_30);
    (*pcVar1)(DAT_1e5dd76bcf0,uVar4,uVar3);
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return 0;
}

