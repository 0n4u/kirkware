/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8e46c
 * RVA: 0x108E46C
 * Ghidra symbol: FUN_1e5ddc8e46c
 * Signature: undefined FUN_1e5ddc8e46c(void)
 */

void FUN_1e5ddc8e46c(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  
  plVar4 = (longlong *)(ulonglong)((int)&stack0x00000000 - 8);
  *plVar4 = param_2;
  LOCK();
  uVar1 = *plVar4;
  *plVar4 = (longlong)(plVar4 + 2);
  UNLOCK();
  puVar2 = (undefined8 *)*plVar4;
  puVar2[-1] = puVar2[2];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  puVar2[-1] = unaff_R15;
  puVar2[-2] = in_RAX & 0xffffffffffffff48;
  puVar2[-2] = puVar2[-2];
  puVar2[2] = puVar2[-2];
  puVar2[-1] = 0x7eff7651;
  puVar2[-1] = in_R10;
  puVar2[-2] = puVar2[-3];
  puVar2[4] = puVar2[-2];
  puVar2[-2] = puVar2[-1];
  uVar3 = puVar2[-2];
  puVar2[-1] = *puVar2;
  puVar2[-1] = in_R11;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = unaff_R12;
  puVar2[-3] = puVar2;
  puVar2[-4] = puVar2[-2];
  puVar2[-2] = puVar2[-3];
  puVar2 = (undefined8 *)puVar2[-2];
  *puVar2 = 0x6eff25ca;
  *puVar2 = uVar3;
  puVar2[-1] = unaff_RDI;
  puVar2[-2] = uVar3;
  puVar2[-2] = 0x336daf;
  *puVar2 = puVar2[-2];
  thunk_FUN_1e5dd97d586(param_1,uVar1);
  return;
}

