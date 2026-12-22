/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e110
 * RVA: 0x43E110
 * Ghidra symbol: FUN_1e5dd03e110
 * Signature: undefined FUN_1e5dd03e110(void)
 */

bool FUN_1e5dd03e110(longlong param_1,longlong param_2)

{
  char cVar1;
  SOCKET s;
  
  if (*(char *)(param_2 + 0x7df) != '\x02') {
    return true;
  }
  if (param_1 != 0) {
    if (*(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) == '\0') {
      cVar1 = FUN_1e5dd013930(0);
      *(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) = (cVar1 != '\0') + '\x01';
    }
    return *(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) == '\x02';
  }
  s = socket(0x17,2,0);
  if (s == 0xffffffffffffffff) {
    return false;
  }
  closesocket(s);
  return true;
}

