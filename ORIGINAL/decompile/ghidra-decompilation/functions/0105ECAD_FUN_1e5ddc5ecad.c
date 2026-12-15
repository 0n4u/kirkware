/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5ecad
 * RVA: 0x105ECAD
 * Ghidra symbol: FUN_1e5ddc5ecad
 * Signature: undefined FUN_1e5ddc5ecad(void)
 */

void FUN_1e5ddc5ecad(void)

{
  undefined8 *puVar1;
  undefined8 *in_RAX;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R13;
  
  LOCK();
  UNLOCK();
  in_RAX[1] = in_RAX[2];
  *in_RAX = unaff_RDI;
  in_RAX[-1] = in_RAX + 2;
  in_RAX[-2] = *in_RAX;
  *in_RAX = in_RAX[-1];
  puVar1 = (undefined8 *)*in_RAX;
  *puVar1 = in_R10;
  puVar1[-1] = unaff_R13;
  *puVar1 = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

