/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bcbb2
 * RVA: 0xDBCBB2
 * Ghidra symbol: FUN_1e5dd9bcbb2
 * Signature: undefined FUN_1e5dd9bcbb2(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dd9bcce4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9bcbb2(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  byte in_AL;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_RDI;
  
  uVar3 = (undefined4)((ulonglong)param_1 >> 0x20);
  LOCK();
  uVar2 = *unaff_RDI;
  *unaff_RDI = (int)param_1;
  UNLOCK();
  if ((*(byte *)CONCAT44(uVar3,uVar2) & in_AL) == 0) {
    cVar1 = func_0x01e5df2f9629();
    *(char *)CONCAT44(uVar3,uVar2) = *(char *)CONCAT44(uVar3,uVar2) + cVar1;
    FUN_1e5ddaa62b6();
    return;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(uVar2,param_2,param_3,param_4);
  return;
}

