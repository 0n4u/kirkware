/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2330
 * RVA: 0xC2330
 * Ghidra symbol: FUN_1e5dccc2330
 * Signature: undefined FUN_1e5dccc2330(void)
 */

undefined4 FUN_1e5dccc2330(undefined8 param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong local_40;
  undefined1 local_20 [32];
  
  FUN_1e5dcd9e7e0(local_20);
  FUN_1e5dcc55e50(param_1);
  local_40 = 0;
  while( true ) {
    uVar2 = FUN_1e5dcc29b90(local_20);
    if (uVar2 <= local_40) break;
    (*DAT_1e5dd3ea420)(param_1,(longlong)((int)local_40 + 1));
    pcVar1 = DAT_1e5dd3ea3c8;
    uVar3 = FUN_1e5dcc29b80(local_20,local_40);
    uVar3 = FUN_1e5dcc0f3c0(uVar3);
    (*pcVar1)(param_1,uVar3);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_40 = local_40 + 1;
  }
  thunk_FUN_1e5dcc2a450(local_20);
  return 1;
}

