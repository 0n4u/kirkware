/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013930
 * RVA: 0x413930
 * Ghidra symbol: FUN_1e5dd013930
 * Signature: undefined FUN_1e5dd013930(void)
 */

undefined8 FUN_1e5dd013930(longlong param_1)

{
  char cVar1;
  int iVar2;
  SOCKET s;
  undefined4 extraout_var;
  
  if (param_1 != 0) {
    if (*(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) == '\0') {
      cVar1 = FUN_1e5dd013930(0);
      *(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) = (cVar1 != '\0') + '\x01';
    }
    return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0xe8) >> 8),
                    *(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) == '\x02');
  }
  s = socket(0x17,2,0);
  if (s == 0xffffffffffffffff) {
    return 0xffffffffffffff00;
  }
  iVar2 = closesocket(s);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}

