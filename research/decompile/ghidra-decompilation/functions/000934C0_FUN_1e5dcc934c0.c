/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc934c0
 * RVA: 0x934C0
 * Ghidra symbol: FUN_1e5dcc934c0
 * Signature: undefined FUN_1e5dcc934c0(void)
 */

undefined1 FUN_1e5dcc934c0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcccf7e0(param_1,&DAT_1e5dd263ba4,0);
  if ((lVar1 == -1) && (lVar1 = FUN_1e5dcc0f360(param_1,&DAT_1e5dd263b94,0), lVar1 == -1)) {
    return 0;
  }
  return 1;
}

