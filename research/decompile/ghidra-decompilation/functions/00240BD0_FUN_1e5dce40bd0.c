/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40bd0
 * RVA: 0x240BD0
 * Ghidra symbol: FUN_1e5dce40bd0
 * Signature: undefined FUN_1e5dce40bd0(void)
 */

longlong * FUN_1e5dce40bd0(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  if (param_2 < 0x101) {
    plVar1 = param_1 + 2;
    uVar2 = param_2;
  }
  else {
    uVar2 = 0x7fffffffffffffff;
    if ((longlong)param_2 < 0x7fffffffffffffff) {
      uVar2 = param_2;
    }
    if ((uVar2 < 0x1000000000000000) && (0 < (longlong)uVar2)) {
      do {
        plVar1 = (longlong *)FUN_1e5dd09c5b8(uVar2 << 4,&DAT_1e5dd1d1e60);
        if (plVar1 != (longlong *)0x0) {
          if (0x100 < uVar2) goto LAB_1e5dce40c57;
          goto LAB_1e5dce40c43;
        }
        uVar2 = uVar2 >> 1;
      } while (uVar2 != 0);
    }
    plVar1 = (longlong *)0x0;
LAB_1e5dce40c43:
    FUN_1e5dcd2e250(plVar1);
    plVar1 = param_1 + 2;
    uVar2 = 0x100;
  }
LAB_1e5dce40c57:
  *param_1 = (longlong)plVar1;
  param_1[1] = uVar2;
  return param_1;
}

