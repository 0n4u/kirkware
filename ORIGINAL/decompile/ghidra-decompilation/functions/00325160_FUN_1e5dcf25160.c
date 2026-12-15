/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf25160
 * RVA: 0x325160
 * Ghidra symbol: FUN_1e5dcf25160
 * Signature: undefined FUN_1e5dcf25160(void)
 */

longlong FUN_1e5dcf25160(undefined8 param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 local_res20;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  if (param_3 == 1) {
    DAT_1e5dd76ca1c = 0;
  }
  lVar1 = (*DAT_1e5dd40aa68)(param_1,param_2,param_3 + DAT_1e5dd76ca1c);
  while( true ) {
    if (lVar1 == 0) {
      DAT_1e5dd76ca1c = 0;
      return 0;
    }
    local_res20 = param_1;
    local_28 = (*DAT_1e5dd3ea4f8)(param_1,0xffffffff);
    plVar2 = (longlong *)FUN_1e5dcc621c0(&DAT_1e5dd3ce8c0,local_20,&local_res20);
    lVar3 = FUN_1e5dcee4180(*plVar2 + 0x18,&local_28);
    if (lVar3 == 0) break;
    FUN_1e5dcc55e80(local_res20,1);
    DAT_1e5dd76ca1c = DAT_1e5dd76ca1c + 1;
    lVar1 = (*DAT_1e5dd40aa68)(param_1,param_2 & 0xffffffff,DAT_1e5dd76ca1c + param_3);
  }
  DAT_1e5dd76ca1c = 0;
  return lVar1;
}

