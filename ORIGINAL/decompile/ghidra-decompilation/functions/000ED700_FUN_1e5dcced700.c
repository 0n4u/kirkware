/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcced700
 * RVA: 0xED700
 * Ghidra symbol: FUN_1e5dcced700
 * Signature: undefined FUN_1e5dcced700(void)
 */

undefined8 FUN_1e5dcced700(undefined8 param_1)

{
  char cVar1;
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  longlong local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 local_80 [16];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_b8 = local_70;
  local_b0 = FUN_1e5dcc0ca20(local_b8,"socket");
  local_a8 = FUN_1e5dcc580a0(param_1,1,local_b0);
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcce8030(local_a8,local_80);
  local_c8 = local_80;
  FUN_1e5dcc616f0(local_c8,local_d0);
  FUN_1e5dcc616e0(local_c8,local_d8);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_d0,local_d8[0]);
    if (cVar1 != '\0') break;
    local_c0 = FUN_1e5dcc603c0(local_d0);
    local_a0 = local_50;
    local_98 = FUN_1e5dcc0f400(local_a0,local_c0 + 0x20);
    FUN_1e5dcc55850(param_1,local_98);
    local_90 = local_30;
    local_88 = FUN_1e5dcc0f400(local_90,local_c0);
    FUN_1e5dcc55a20(param_1,0xfffffffe,local_88);
    FUN_1e5dcd030f0(local_d0);
  }
  FUN_1e5dcce6ad0(local_80);
  return 1;
}

