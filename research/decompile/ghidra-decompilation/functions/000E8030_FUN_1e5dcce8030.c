/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8030
 * RVA: 0xE8030
 * Ghidra symbol: FUN_1e5dcce8030
 * Signature: undefined FUN_1e5dcce8030(void)
 */

undefined8 FUN_1e5dcce8030(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 local_48 [4];
  uint local_44;
  undefined1 local_40 [8];
  longlong local_38;
  longlong local_30;
  undefined8 local_28;
  undefined1 local_20 [32];
  
  local_44 = 0;
  local_28 = FUN_1e5dcd029d0(param_2);
  local_44 = local_44 | 1;
  local_38 = param_1 + 0x88;
  FUN_1e5dcc616f0(local_38,local_40);
  FUN_1e5dcc616e0(local_38,local_48);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_40,local_48[0]);
    if (cVar1 != '\0') break;
    local_30 = FUN_1e5dcc603c0(local_40);
    FUN_1e5dccfe8d0(param_2,local_20,local_30,local_30 + 0x20);
    FUN_1e5dcd030f0(local_40);
  }
  return param_2;
}

