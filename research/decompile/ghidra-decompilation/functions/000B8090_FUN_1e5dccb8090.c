/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb8090
 * RVA: 0xB8090
 * Ghidra symbol: FUN_1e5dccb8090
 * Signature: undefined FUN_1e5dccb8090(void)
 */

undefined4 FUN_1e5dccb8090(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong local_78;
  undefined1 local_48 [24];
  undefined1 local_30 [48];
  
  FUN_1e5dcc8e750(local_48);
  FUN_1e5dcc55e50(param_1);
  local_78 = 0;
  while( true ) {
    uVar1 = FUN_1e5dcc29b90(local_48);
    if (uVar1 <= local_78) break;
    (*DAT_1e5dd3ea420)(param_1,(longlong)((int)local_78 + 1));
    uVar2 = FUN_1e5dcc29b80(local_48,local_78);
    uVar2 = FUN_1e5dcc0f3c0(uVar2);
    uVar2 = FUN_1e5dcc0ca20(local_30,uVar2);
    FUN_1e5dcc55850(param_1,uVar2);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_78 = local_78 + 1;
  }
  thunk_FUN_1e5dcc2a450(local_48);
  return 1;
}

