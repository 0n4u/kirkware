/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94720
 * RVA: 0x94720
 * Ghidra symbol: FUN_1e5dcc94720
 * Signature: undefined FUN_1e5dcc94720(void)
 */

undefined4 FUN_1e5dcc94720(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int local_68;
  int local_64;
  undefined1 local_28 [40];
  
  iVar2 = (*DAT_1e5dd3ea140)(DAT_1e5dd3ea5c8);
  iVar3 = (*DAT_1e5dd3ea140)(param_1);
  FUN_1e5dcc55ed0(param_1,DAT_1e5dd3ea5e8);
  for (local_68 = 1; local_68 <= iVar2; local_68 = local_68 + 1) {
    FUN_1e5dcc58410(DAT_1e5dd3ea5c8,param_1,local_68);
  }
  iVar2 = (*DAT_1e5dd3ea4b0)(param_1,iVar2,0xffffffff,0);
  if (iVar2 == 0) {
    iVar2 = (*DAT_1e5dd3ea140)(param_1);
    DAT_1e5dd3ea608 = iVar2 - iVar3;
    for (local_64 = DAT_1e5dd3ea608; 0 < local_64; local_64 = local_64 + -1) {
      FUN_1e5dcc58410(param_1,DAT_1e5dd3ea5c8,-local_64,0);
    }
    FUN_1e5dcc55e80(param_1,DAT_1e5dd3ea608);
  }
  else {
    FUN_1e5dcc557e0(local_28,param_1,0xffffffff);
    FUN_1e5dcc55e80(param_1,1);
    pcVar1 = DAT_1e5dd3ea218;
    uVar4 = FUN_1e5dcc0f3c0(local_28);
    (*pcVar1)(param_1,uVar4);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return 0;
}

