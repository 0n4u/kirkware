/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6c570
 * RVA: 0x26C570
 * Ghidra symbol: FUN_1e5dce6c570
 * Signature: undefined FUN_1e5dce6c570(void)
 */

bool FUN_1e5dce6c570(longlong *param_1,byte param_2,uint param_3)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_2;
  if (((((param_3 & 0x3ff) == 0) ||
       ((*(ushort *)(*param_1 + 0x204 + uVar2 * 2) & param_3 & 0x3ff) == 0)) &&
      (((param_3 >> 10 & 1) == 0 || (param_2 != 0x5f)))) &&
     (((param_3 >> 0xd & 1) == 0 || (3 < (byte)(param_2 - 10))))) {
    if ((param_3 >> 0xc & 1) != 0) {
      cVar1 = FUN_1e5dce6c570(param_1,uVar2,8);
      if (cVar1 != '\0') {
        cVar1 = FUN_1e5dce6c570(param_1,uVar2,0x2000);
        return cVar1 == '\0';
      }
    }
    return false;
  }
  return true;
}

