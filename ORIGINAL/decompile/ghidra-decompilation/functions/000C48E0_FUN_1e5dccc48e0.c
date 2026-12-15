/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc48e0
 * RVA: 0xC48E0
 * Ghidra symbol: FUN_1e5dccc48e0
 * Signature: undefined FUN_1e5dccc48e0(void)
 */

undefined8 FUN_1e5dccc48e0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea590;
  if (DAT_1e5dd2fa9c0 == 0) {
    if (DAT_1e5dd2fa550 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_1e5dcc07330(DAT_1e5dd2fa550);
      (*pcVar1)(param_1,SUB84((double)iVar2,0));
      uVar3 = 1;
    }
  }
  else {
    iVar2 = FUN_1e5dcc07330(DAT_1e5dd2fa9c0);
    (*pcVar1)(param_1,SUB84((double)iVar2,0));
    uVar3 = 1;
  }
  return uVar3;
}

