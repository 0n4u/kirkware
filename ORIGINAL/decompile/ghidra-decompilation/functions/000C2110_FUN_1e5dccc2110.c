/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2110
 * RVA: 0xC2110
 * Ghidra symbol: FUN_1e5dccc2110
 * Signature: undefined FUN_1e5dccc2110(void)
 */

undefined4 FUN_1e5dccc2110(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong local_60;
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  FUN_1e5dcd976b0(local_30);
  FUN_1e5dcc55e50(param_1);
  local_60 = 0;
  while( true ) {
    uVar3 = FUN_1e5dcc50d80(local_30);
    if (uVar3 <= local_60) break;
    (*DAT_1e5dd3ea420)(param_1,(longlong)((int)local_60 + 1));
    pcVar1 = DAT_1e5dd3ea598;
    uVar4 = FUN_1e5dcc8b620(local_30,local_40,local_60);
    uVar2 = FUN_1e5dcc4ac90(uVar4);
    (*pcVar1)(param_1,uVar2);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_60 = local_60 + 1;
  }
  thunk_FUN_1e5dcc2e490(local_30);
  return 1;
}

