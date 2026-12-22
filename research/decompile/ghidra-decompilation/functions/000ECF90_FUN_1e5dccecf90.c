/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccecf90
 * RVA: 0xECF90
 * Ghidra symbol: FUN_1e5dccecf90
 * Signature: undefined FUN_1e5dccecf90(void)
 */

undefined8 FUN_1e5dccecf90(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_28,"socket");
  uVar2 = FUN_1e5dcc580a0(param_1,1,uVar2);
  iVar1 = (*DAT_1e5dd3ea118)(param_1,2);
  if (iVar1 == 0) {
    FUN_1e5dcc0ca20(local_68,&DAT_1e5dd243c45);
    FUN_1e5dcce8160(uVar2,local_68);
    thunk_FUN_1e5dcc10ce0(local_68);
  }
  else {
    uVar3 = FUN_1e5dcc557e0(local_48,param_1,2);
    FUN_1e5dcce8160(uVar2,uVar3);
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  return 0;
}

