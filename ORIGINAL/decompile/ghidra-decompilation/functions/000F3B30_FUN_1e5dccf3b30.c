/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf3b30
 * RVA: 0xF3B30
 * Ghidra symbol: FUN_1e5dccf3b30
 * Signature: undefined FUN_1e5dccf3b30(void)
 */

void FUN_1e5dccf3b30(longlong param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1e5dcc794a0(param_1 + 0xc4);
  if (iVar2 != 0) {
    FUN_1e5dcd04860(param_1 + 0xb9,1);
    while( true ) {
      iVar2 = FUN_1e5dcc794a0(param_1 + 0xc4);
      iVar3 = FUN_1e5dcc794a0(param_1 + 0xbc);
      if ((iVar2 == iVar3) && (cVar1 = FUN_1e5dcd04850(param_1 + 0xc0), cVar1 == '\0')) break;
      SwitchToThread();
    }
    FUN_1e5dcd04860(param_1 + 0xb9,0);
  }
  return;
}

