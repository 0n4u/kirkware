/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda69325
 * RVA: 0xE69325
 * Ghidra symbol: FUN_1e5dda69325
 * Signature: undefined FUN_1e5dda69325(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda6934d) overlaps instruction at (ram,0x01e5dda6934a)
    */

void FUN_1e5dda69325(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  longlong unaff_R14;
  undefined8 unaff_R15;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  undefined8 local_res8 [4];
  
  if ((char)in_RAX == '\0') {
    if (param_1 == 0) {
      in_RAX = in_RAX & 0xffffffffffffff48;
    }
  }
  else {
    in_RAX = in_RAX ^ 0x24;
    unaff_RBX = CONCAT44(unaff_retaddr_00,unaff_retaddr);
    register0x00000020 = (BADSPACEBASE *)local_res8;
    LOCK();
    UNLOCK();
    local_res8[0] = 0x7de31b9c;
  }
  *(ulonglong *)((longlong)register0x00000020 + -8) = in_RAX;
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + 0x18) = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R15;
  LOCK();
  *(undefined8 **)((longlong)register0x00000020 + -8) =
       (undefined8 *)((longlong)register0x00000020 + -8);
  UNLOCK();
  puVar1 = *(undefined8 **)((longlong)register0x00000020 + -8);
  *puVar1 = unaff_RBX;
  puVar1[1] = *puVar1;
  puVar1[6] = puVar1[1];
  puVar1[1] = puVar1[2];
  *puVar1 = in_R10;
  LOCK();
  *puVar1 = puVar1 + 2;
  UNLOCK();
  plVar2 = (longlong *)*puVar1;
  *plVar2 = plVar2[1];
  plVar2[-1] = *plVar2;
  plVar2[1] = 0x5f1396e6;
  plVar2[1] = unaff_R14;
  *plVar2 = 0x5ced2b41;
  *plVar2 = unaff_R14;
  *plVar2 = *plVar2 + -0x7bef8ba8;
  plVar2[1] = 0x1940e;
  thunk_FUN_1e5dd99b586();
  return;
}

