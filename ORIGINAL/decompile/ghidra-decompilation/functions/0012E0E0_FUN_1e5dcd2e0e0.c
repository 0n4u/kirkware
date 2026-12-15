/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2e0e0
 * RVA: 0x12E0E0
 * Ghidra symbol: FUN_1e5dcd2e0e0
 * Signature: undefined FUN_1e5dcd2e0e0(void)
 */

undefined8 FUN_1e5dcd2e0e0(int param_1,uint param_2,uint param_3,uint param_4)

{
  if ((((-1 < param_1) && (-1 < (int)param_2)) &&
      ((param_2 == 0 || (param_1 <= (int)(0x7fffffff / (ulonglong)param_2))))) &&
     ((((param_1 = param_1 * param_2, -1 < param_1 && (-1 < (int)param_3)) &&
       ((param_3 == 0 || (param_1 <= (int)(0x7fffffff / (ulonglong)param_3))))) &&
      (((-1 < (int)(param_1 * param_3) && (-1 < (int)param_4)) &&
       ((param_4 == 0 || ((int)(param_1 * param_3) <= (int)(0x7fffffff / (ulonglong)param_4)))))))))
  {
    return 1;
  }
  return 0;
}

