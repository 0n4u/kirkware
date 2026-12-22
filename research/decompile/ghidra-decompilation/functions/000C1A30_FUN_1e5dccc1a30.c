/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc1a30
 * RVA: 0xC1A30
 * Ghidra symbol: FUN_1e5dccc1a30
 * Signature: undefined FUN_1e5dccc1a30(void)
 */

undefined8 FUN_1e5dccc1a30(undefined8 param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  
  uVar1 = FUN_1e5dcd97620();
  FUN_1e5dcc55e50(param_1);
  local_28 = 0;
  while( true ) {
    uVar2 = FUN_1e5dcccf4d0(uVar1);
    if (uVar2 <= local_28) break;
    (*DAT_1e5dd3ea420)(param_1,(longlong)((int)local_28 + 1));
    uVar3 = FUN_1e5dcccf4c0(uVar1,local_28);
    FUN_1e5dccbcd40(param_1,uVar3);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_28 = local_28 + 1;
  }
  return 1;
}

