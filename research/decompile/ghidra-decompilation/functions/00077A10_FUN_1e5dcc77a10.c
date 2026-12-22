/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc77a10
 * RVA: 0x77A10
 * Ghidra symbol: FUN_1e5dcc77a10
 * Signature: undefined FUN_1e5dcc77a10(void)
 */

undefined8 FUN_1e5dcc77a10(undefined8 param_1)

{
  char cVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc55d40(param_1,1);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea238)(param_1,1,"expected function or proto");
    }
  }
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcc53150(local_28,param_1,1);
    FUN_1e5dcc55850(param_1,uVar3);
  }
  else {
    puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
    FUN_1e5dcc55ff0(param_1,*puVar2 & 0x7fffffffffff,0,0);
    uVar3 = FUN_1e5dcc53150(local_48,param_1,0xffffffff);
    FUN_1e5dcc55850(param_1,uVar3);
    (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
  }
  return 1;
}

