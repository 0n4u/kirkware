/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc58f60
 * RVA: 0x58F60
 * Ghidra symbol: FUN_1e5dcc58f60
 * Signature: undefined FUN_1e5dcc58f60(void)
 */

undefined8 FUN_1e5dcc58f60(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_1e5dd3ea168;
  uVar2 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar2);
  FUN_1e5dcc52f70(param_1,0xffffffff);
  (*DAT_1e5dd3ea168)(param_1,0xffffd8ee);
  (*DAT_1e5dd3ea4e8)(param_1,0xfffffffe);
  FUN_1e5dcc55e80(param_1,1);
  return 0;
}

