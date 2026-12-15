/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ef20
 * RVA: 0x10EF20
 * Ghidra symbol: FUN_1e5dcd0ef20
 * Signature: undefined FUN_1e5dcd0ef20(void)
 */

void FUN_1e5dcd0ef20(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  
  if (*(SOCKET *)(*param_3 + 0x88) == 0xffffffffffffffff) {
    FUN_1e5dccd6340();
  }
  else {
    iVar1 = shutdown(*(SOCKET *)(*param_3 + 0x88),2);
    if (iVar1 != 0) {
      FUN_1e5dccd6340();
      WSAGetLastError();
    }
  }
  return;
}

