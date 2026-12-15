/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2bb30
 * RVA: 0x2BB30
 * Ghidra symbol: FUN_1e5dcc2bb30
 * Signature: undefined FUN_1e5dcc2bb30(void)
 */

undefined8 * FUN_1e5dcc2bb30(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = &PTR_FUN_1e5dd247a18;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_3;
  if ((((int)DAT_1e5dd769408 + (int)DAT_1e5dd769410 & 1U) == 0) &&
     (DAT_1e5dd769400 <= DAT_1e5dd769410 + 2U >> 1)) {
    FUN_1e5dcc2d550();
  }
  DAT_1e5dd769408 = DAT_1e5dd769408 & DAT_1e5dd769400 * 2 - 1;
  uVar1 = DAT_1e5dd769408 + DAT_1e5dd769410;
  uVar4 = uVar1 >> 1;
  lVar2 = (DAT_1e5dd769400 - 1 & uVar4) * 8;
  if (*(longlong *)(lVar2 + DAT_1e5dd7693f8) == 0) {
    uVar3 = FUN_1e5dd09bee4(0x10);
    *(undefined8 *)(lVar2 + DAT_1e5dd7693f8) = uVar3;
  }
  *(undefined8 **)
   (*(longlong *)(DAT_1e5dd7693f8 + (DAT_1e5dd769400 - 1 & uVar4) * 8) +
   (ulonglong)((uint)uVar1 & 1) * 8) = param_1;
  DAT_1e5dd769410 = DAT_1e5dd769410 + 1;
  return param_1;
}

