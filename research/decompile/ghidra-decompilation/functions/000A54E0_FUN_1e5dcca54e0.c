/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca54e0
 * RVA: 0xA54E0
 * Ghidra symbol: FUN_1e5dcca54e0
 * Signature: undefined FUN_1e5dcca54e0(void)
 */

void FUN_1e5dcca54e0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_28 [40];
  
  if (DAT_1e5dd43c64c == '\0') {
    (*DAT_1e5dd3ea218)(param_1,
                       "ui advanced function can only be called inside a script ui window callback")
    ;
  }
  uVar2 = FUN_1e5dcc572c0(local_28,param_1);
  cVar1 = FUN_1e5dcc120e0(uVar2,&DAT_1e5dd2fa5e0);
  thunk_FUN_1e5dcc10ce0(local_28);
  if (cVar1 == '\0') {
    (*DAT_1e5dd3ea218)(param_1,
                       "ui widget must be called on the same lua state that registered the window");
  }
  return;
}

