/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2e140
 * RVA: 0x12E140
 * Ghidra symbol: FUN_1e5dcd2e140
 * Signature: undefined FUN_1e5dcd2e140(void)
 */

undefined8 FUN_1e5dcd2e140(int param_1,ulonglong param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = (int)param_2;
  uVar3 = param_2 & 0xffffffff;
  if ((((-1 < param_1) && (-1 < iVar2)) &&
      ((iVar2 == 0 || (param_2 = 0x7fffffff % uVar3, param_1 <= (int)(0x7fffffff / uVar3))))) &&
     ((((param_1 = param_1 * iVar2, -1 < param_1 && (-1 < (int)param_3)) &&
       ((param_3 == 0 ||
        (param_2 = 0x7fffffff % (ulonglong)param_3,
        param_1 <= (int)(0x7fffffff / (ulonglong)param_3))))) &&
      (((param_1 = param_1 * param_3, -1 < param_1 && (-1 < (int)param_4)) &&
       ((param_4 == 0 ||
        (param_2 = 0x7fffffff % (ulonglong)param_4,
        param_1 <= (int)(0x7fffffff / (ulonglong)param_4))))))))) {
    uVar1 = _malloc_base((longlong)(int)(param_1 * param_4),param_2);
    return uVar1;
  }
  return 0;
}

