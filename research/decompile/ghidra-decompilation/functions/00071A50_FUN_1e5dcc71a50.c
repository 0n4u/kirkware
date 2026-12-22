/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71a50
 * RVA: 0x71A50
 * Ghidra symbol: FUN_1e5dcc71a50
 * Signature: undefined FUN_1e5dcc71a50(void)
 */

void FUN_1e5dcc71a50(longlong param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = (*DAT_1e5dd3ea320)(param_2,param_3);
    if (iVar1 == 0) {
      (*DAT_1e5dd3ea218)(param_1,"stack overflow");
    }
  }
  return;
}

