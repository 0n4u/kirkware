/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce7c50
 * RVA: 0xE7C50
 * Ghidra symbol: FUN_1e5dcce7c50
 * Signature: undefined FUN_1e5dcce7c50(void)
 */

undefined8 * FUN_1e5dcce7c50(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined1 local_18 [24];
  
  FUN_1e5dcce7130(param_1,param_2);
  *param_1 = &PTR_LAB_1e5dd267770;
  local_38 = param_3;
  FUN_1e5dcc616f0(param_3,local_40);
  FUN_1e5dcc616e0(local_38,local_48);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_40,local_48[0]);
    if (cVar1 != '\0') break;
    local_30 = FUN_1e5dcc603c0(local_40);
    local_28 = param_1 + 0x11;
    FUN_1e5dccfe780(local_28,local_18,local_30,local_30 + 0x20);
    FUN_1e5dcd030f0(local_40);
  }
  local_20 = param_1 + 0x13;
  FUN_1e5dd0aa810(local_20,param_1 + 0x11);
  FUN_1e5dcce6ad0(param_3);
  return param_1;
}

