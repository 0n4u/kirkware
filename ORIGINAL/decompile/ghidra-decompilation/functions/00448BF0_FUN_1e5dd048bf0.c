/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048bf0
 * RVA: 0x448BF0
 * Ghidra symbol: FUN_1e5dd048bf0
 * Signature: undefined FUN_1e5dd048bf0(void)
 */

undefined8 FUN_1e5dd048bf0(longlong param_1,uint param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  if (param_1 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = CONCAT44(0,param_3);
    if ((ulonglong)param_2 < SUB168((ZEXT416(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0))
    {
      uVar2 = FUN_1e5dd04df60(param_1,CONCAT44(0,param_3) * (ulonglong)param_2);
      return uVar2;
    }
    FUN_1e5dd045270(param_1,"Potential overflow in png_zalloc()");
  }
  return 0;
}

