/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc564c0
 * RVA: 0x564C0
 * Ghidra symbol: FUN_1e5dcc564c0
 * Signature: undefined FUN_1e5dcc564c0(void)
 */

void FUN_1e5dcc564c0(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_88 [136];
  
  iVar2 = (*DAT_1e5dd3ea360)(param_1,param_2,local_88);
  if (iVar2 == 0) {
    (*DAT_1e5dd3ea238)(param_1,1,"invalid level");
  }
  (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cd8,local_88);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,0);
  if (cVar1 != '\0') {
    (*DAT_1e5dd3ea218)(param_1,"no function environment for tail call at level %d",param_2);
  }
  return;
}

