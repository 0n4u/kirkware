/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74580
 * RVA: 0x74580
 * Ghidra symbol: FUN_1e5dcc74580
 * Signature: undefined FUN_1e5dcc74580(void)
 */

undefined8 FUN_1e5dcc74580(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int local_d8;
  undefined1 local_88 [44];
  int local_5c;
  
  (*DAT_1e5dd3ea278)(param_1,1,6);
  (*DAT_1e5dd3ea168)(param_1,1);
  iVar1 = (*DAT_1e5dd3ea510)(param_1,">flnSu",local_88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_1e5dcc55e50(param_1);
    if (local_5c < 1) {
      uVar2 = 1;
    }
    else {
      for (local_d8 = 0; local_d8 <= local_5c; local_d8 = local_d8 + 1) {
        lVar3 = (*DAT_1e5dd3ea500)(param_1,1,local_d8);
        if (lVar3 != 0) {
          (*DAT_1e5dd3ea3c8)(param_1,lVar3);
          (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
          (*DAT_1e5dd3ea468)(param_1,0xfffffffc);
          FUN_1e5dcc55e80(param_1,1);
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

