/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9e028
 * RVA: 0xE9E028
 * Ghidra symbol: FUN_1e5dda9e028
 * Signature: undefined FUN_1e5dda9e028(void)
 */

void FUN_1e5dda9e028(undefined4 param_1,undefined8 param_2,ulonglong param_3)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  undefined8 in_RAX;
  ulonglong unaff_RSI;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  puVar2 = (ulonglong *)CONCAT44(unaff_retaddr_00,param_1);
  puVar2[-1] = puVar2[2];
  puVar2[-2] = puVar2[-1];
  uVar1 = puVar2[-2];
  puVar2[-3] = in_RAX;
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[2] = puVar2[-1];
  puVar2[-2] = 0x7f5b879c;
  puVar2[-3] = uVar1;
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[4] = puVar2[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  puVar2[1] = unaff_RSI;
  *puVar2 = unaff_RSI;
  *puVar2 = *puVar2 ^ 0x7fbf20c6;
  *puVar2 = param_3;
  puVar2[1] = 0x32e4d0;
  thunk_FUN_1e5dd94d2b5(unaff_retaddr,param_2,*puVar2);
  return;
}

