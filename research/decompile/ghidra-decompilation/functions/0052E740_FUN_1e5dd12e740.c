/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e740
 * RVA: 0x52E740
 * Ghidra symbol: FUN_1e5dd12e740
 * Signature: undefined FUN_1e5dd12e740(void)
 */

undefined8 FUN_1e5dd12e740(longlong *param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (((param_1 != (longlong *)0x0) && (*param_1 != 0)) && (param_2 != 0)) {
    uVar2 = FUN_1e5dd12b820();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((*param_1 != 0) &&
       (((cVar1 = *(char *)(*param_1 + 10), cVar1 == '\x02' || (cVar1 == '\x03')) ||
        ((cVar1 == '\x04' || (cVar1 == '$')))))) {
      lVar3 = _calloc_base(1);
      if (lVar3 != 0) {
        param_1[0xb] = lVar3;
        FUN_1e5dd1016b0(lVar3,0x10);
        return 0;
      }
      return 0xffff9e80;
    }
  }
  return 0xffff9f00;
}

