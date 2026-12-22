/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc746f0
 * RVA: 0x746F0
 * Ghidra symbol: FUN_1e5dcc746f0
 * Signature: undefined FUN_1e5dcc746f0(void)
 */

undefined8 FUN_1e5dcc746f0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 local_30 [48];
  
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  iVar2 = (int)dVar4;
  if (100 < iVar2) {
    (*DAT_1e5dd3ea218)(param_1,"Number must be smaller than 100");
  }
  if (iVar2 < 0) {
    (*DAT_1e5dd3ea218)(param_1,"Number cannot be negative");
  }
  pcVar1 = DAT_1e5dd3ea3c8;
  uVar3 = FUN_1e5dcc56590(local_30,param_1,iVar2,0);
  uVar3 = FUN_1e5dcc0f3c0(uVar3);
  (*pcVar1)(param_1,uVar3);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 1;
}

