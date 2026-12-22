/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb68055
 * RVA: 0xF68055
 * Ghidra symbol: FUN_1e5ddb68055
 * Signature: undefined FUN_1e5ddb68055(void)
 */

void FUN_1e5ddb68055(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 in_RAX;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  undefined1 auStackX_8 [32];
  
  if ((char)in_RAX != '\0') {
    register0x00000020 = (BADSPACEBASE *)auStackX_8;
    LOCK();
    UNLOCK();
    in_RAX = unaff_retaddr;
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -8);
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)register0x00000020 = 0x7d9d56fe;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x797deb9e;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + 0x18) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = unaff_RDI;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = uVar1;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + 0x28) =
       *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -8);
  LOCK();
  *(undefined8 **)((longlong)register0x00000020 + -8) =
       (undefined8 *)((longlong)register0x00000020 + 8);
  UNLOCK();
  puVar2 = *(undefined8 **)((longlong)register0x00000020 + -8);
  *puVar2 = puVar2[1];
  puVar2[-1] = in_R10;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  *puVar2 = in_R11;
  puVar2[-2] = 0x5d9b2b43;
  puVar2[-2] = unaff_R15;
  puVar2[-1] = puVar2[-2];
  *puVar2 = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

