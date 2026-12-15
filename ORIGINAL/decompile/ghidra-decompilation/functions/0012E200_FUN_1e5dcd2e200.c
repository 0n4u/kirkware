/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2e200
 * RVA: 0x12E200
 * Ghidra symbol: FUN_1e5dcd2e200
 * Signature: undefined FUN_1e5dcd2e200(void)
 */

bool FUN_1e5dcd2e200(uint param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 + 1 < 2) {
    return true;
  }
  if ((int)(~param_1 ^ ~param_2) < 0) {
    iVar1 = -0x8000 / (int)param_2;
    if (-1 < (int)param_2) {
      return iVar1 <= (int)param_1;
    }
  }
  else {
    iVar1 = (int)(0x7fff / (longlong)(int)param_2);
  }
  return (int)param_1 <= iVar1;
}

