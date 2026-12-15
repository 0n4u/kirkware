/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda65d77
 * RVA: 0xE65D77
 * Ghidra symbol: FUN_1e5dda65d77
 * Signature: undefined FUN_1e5dda65d77(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda65d77(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  uVar3 = *(uint *)(param_2 + 0xbc9038a);
  *(uint *)(param_2 + 0xbc9038a) = uVar3 >> 0x1a | uVar3 << 7;
  out((short)param_2,in_EAX);
  LOCK();
  uVar1 = *(undefined4 *)(unaff_RDI + 0x3ca2201c);
  *(uint *)(unaff_RDI + 0x3ca2201c) = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_RSI);
  UNLOCK();
  uVar2 = in((short)param_2);
  *unaff_RDI = uVar2;
  LOCK();
  *(int *)(CONCAT44(in_register_00000004,uVar1) + 0x4c) = (int)unaff_RSI + 1;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

