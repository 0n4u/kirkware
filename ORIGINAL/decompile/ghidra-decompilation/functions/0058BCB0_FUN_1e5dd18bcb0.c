/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18bcb0
 * RVA: 0x58BCB0
 * Ghidra symbol: FUN_1e5dd18bcb0
 * Signature: undefined FUN_1e5dd18bcb0(void)
 */

void FUN_1e5dd18bcb0(void)

{
  longlong *plVar1;
  
  if (DAT_1e5dd76e850 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd76e850 + 0x10))();
  }
  if (DAT_1e5dd76e858 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd76e858 + 0x10))();
  }
  if (DAT_1e5dd76e860 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd76e860 + 0x10))();
  }
  plVar1 = DAT_1e5dd76e878;
  if (DAT_1e5dd76e878 != (longlong *)0x0) {
    DAT_1e5dd76e878 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  plVar1 = DAT_1e5dd76e868;
  if (DAT_1e5dd76e868 != (longlong *)0x0) {
    DAT_1e5dd76e868 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

