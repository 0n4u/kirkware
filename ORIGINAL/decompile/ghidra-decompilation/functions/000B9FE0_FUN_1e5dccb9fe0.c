/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9fe0
 * RVA: 0xB9FE0
 * Ghidra symbol: FUN_1e5dccb9fe0
 * Signature: undefined FUN_1e5dccb9fe0(void)
 */

undefined4 FUN_1e5dccb9fe0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc52d50(local_50,param_1,1);
  cVar1 = FUN_1e5dcc55c00(param_1,3);
  if ((cVar1 == '\0') || (iVar2 = (*DAT_1e5dd3ea160)(param_1,3), iVar2 == 0)) {
    cVar1 = FUN_1e5dcc52dc0(param_1,2);
    if (cVar1 == '\0') {
      uVar3 = FUN_1e5dcc0ede0(&DAT_1e5dd769940,local_20,local_50);
      uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd769940,local_18);
      cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
      if (cVar1 == '\0') {
        FUN_1e5dcc29cc0(&DAT_1e5dd769940,local_50);
      }
    }
    else {
      uVar3 = FUN_1e5dcc0ede0(&DAT_1e5dd7698f0,local_30,local_50);
      uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd7698f0,local_28);
      cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
      if (cVar1 == '\0') {
        FUN_1e5dcc29cc0(&DAT_1e5dd7698f0,local_50);
      }
    }
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  else {
    FUN_1e5dcc29cc0(&DAT_1e5dd7698b0,local_50);
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  return 0;
}

