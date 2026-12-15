/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8576e
 * RVA: 0x108576E
 * Ghidra symbol: FUN_1e5ddc8576e
 * Signature: undefined FUN_1e5ddc8576e(void)
 */

void FUN_1e5ddc8576e(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 unaff_RBX;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  bool in_ZF;
  undefined8 unaff_retaddr;
  
  if (!in_ZF) {
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff8;
    unaff_RBX = unaff_retaddr;
  }
  *(undefined8 *)((longlong)register0x00000020 + 0x10) =
       *(undefined8 *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + 0x28) =
       *(undefined8 *)((longlong)register0x00000020 + 0x10);
  *(undefined8 *)((longlong)register0x00000020 + 0x10) = unaff_R15;
  *(undefined1 **)((longlong)register0x00000020 + 8) =
       (undefined1 *)((longlong)register0x00000020 + 0x10);
  LOCK();
  *(undefined8 *)((longlong)register0x00000020 + 0x10) =
       *(undefined8 *)((longlong)register0x00000020 + 8);
  UNLOCK();
  puVar2 = *(undefined8 **)((longlong)register0x00000020 + 0x10);
  puVar2[-1] = unaff_RBX;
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

