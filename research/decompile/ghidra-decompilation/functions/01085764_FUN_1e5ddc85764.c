/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc85764
 * RVA: 0x1085764
 * Ghidra symbol: FUN_1e5ddc85764
 * Signature: undefined FUN_1e5ddc85764(void)
 */

void FUN_1e5ddc85764(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 in_RAX;
  undefined8 *unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *unaff_R13 = unaff_R13[3];
  unaff_R13[-1] = *unaff_R13;
  uVar1 = unaff_R13[-1];
  *unaff_R13 = 0x7c7699fe;
  unaff_R13[-1] = 0x4ff17b74;
  unaff_R13[-2] = unaff_retaddr;
  unaff_R13[-1] = in_RAX;
  *unaff_R13 = unaff_R13[-1];
  unaff_R13[3] = *unaff_R13;
  *unaff_R13 = unaff_R15;
  unaff_R13[-1] = unaff_R13;
  LOCK();
  *unaff_R13 = unaff_R13[-1];
  UNLOCK();
  puVar2 = (undefined8 *)*unaff_R13;
  puVar2[-1] = uVar1;
  *puVar2 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  *puVar2 = param_2;
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = puVar2 + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  puVar2[-1] = puVar2[-2];
  *puVar2 = puVar2[-1];
  puVar2[-1] = unaff_R14;
  *puVar2 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,uVar1);
  return;
}

