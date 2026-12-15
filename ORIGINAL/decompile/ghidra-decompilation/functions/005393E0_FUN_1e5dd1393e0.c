/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1393e0
 * RVA: 0x5393E0
 * Ghidra symbol: FUN_1e5dd1393e0
 * Signature: undefined FUN_1e5dd1393e0(void)
 */

ulonglong FUN_1e5dd1393e0(int param_1)

{
  int3 iVar1;
  ulonglong in_RAX;
  int7 iVar2;
  uint uVar3;
  
  uVar3 = param_1 - 3;
  if (uVar3 < 9) {
    in_RAX = (ulonglong)(int)uVar3;
    iVar1 = (int3)(uVar3 >> 8);
    iVar2 = (int7)iVar1;
    switch(uVar3) {
    case 0:
      return CONCAT71((int7)iVar1,1);
    case 2:
      return CONCAT71((int7)iVar1,2);
    case 5:
      return CONCAT71(iVar2,3);
    case 6:
      return CONCAT71(iVar2,4);
    case 7:
      return CONCAT71(iVar2,5);
    case 8:
      return CONCAT71(iVar2,6);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

