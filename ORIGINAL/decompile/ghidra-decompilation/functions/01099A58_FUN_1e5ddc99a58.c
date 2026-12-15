/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc99a58
 * RVA: 0x1099A58
 * Ghidra symbol: FUN_1e5ddc99a58
 * Signature: undefined FUN_1e5ddc99a58(void)
 */

void FUN_1e5ddc99a58(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  ulonglong *puVar3;
  undefined8 unaff_RBP;
  undefined8 in_R11;
  
  puVar3 = (ulonglong *)(ulonglong)((int)&stack0x00000000 + 8);
  *puVar3 = 0x3ef572c3;
  puVar3[-1] = in_R11;
  puVar3[-2] = in_RAX;
  puVar3[-2] = puVar3[-2] ^ 0x55ed9046;
  *puVar3 = puVar3[-2] ^ 0x55ed9046;
  puVar3[3] = *puVar3;
  *puVar3 = in_RAX;
  LOCK();
  *puVar3 = (ulonglong)puVar3;
  UNLOCK();
  plVar1 = (longlong *)*puVar3;
  plVar1[-1] = unaff_RBX;
  *plVar1 = plVar1[-1];
  plVar1[5] = *plVar1;
  *plVar1 = plVar1[1];
  *plVar1 = *plVar1;
  plVar1[-1] = (longlong)plVar1;
  LOCK();
  *plVar1 = plVar1[-1] + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)*plVar1;
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = 0x2fffc7c1;
  puVar2[-1] = unaff_RBP;
  *puVar2 = puVar2[-1];
  puVar2[-1] = unaff_RBP;
  *puVar2 = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586();
  return;
}

