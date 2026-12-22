/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5f7a7
 * RVA: 0xE5F7A7
 * Ghidra symbol: FUN_1e5dda5f7a7
 * Signature: undefined FUN_1e5dda5f7a7(void)
 */

void FUN_1e5dda5f7a7(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 in_RAX;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  char in_ZF;
  undefined8 *unaff_retaddr;
  
  uVar4 = param_1 - 1;
  if (uVar4 == 0 || in_ZF == '\0') {
    uVar4 = (ulonglong)((int)uVar4 + 8);
    LOCK();
    UNLOCK();
    *param_4 = param_4[3];
    param_4[-1] = *param_4;
    unaff_RBX = param_4[-1];
    param_4[-1] = in_R10;
    LOCK();
    param_4[-1] = param_4 + 1;
    UNLOCK();
    lVar2 = param_4[-1];
    *(undefined8 *)(lVar2 + -8) = 0x73e31361;
    *(undefined8 *)(lVar2 + -0x10) = unaff_R12;
    LOCK();
    unaff_R12 = *(undefined8 *)(lVar2 + -0x10);
    *(longlong *)(lVar2 + -0x10) = lVar2 + -0x10;
    UNLOCK();
    register0x00000020 = *(BADSPACEBASE **)(lVar2 + -0x10);
    param_4 = unaff_retaddr;
  }
  *(undefined8 *)register0x00000020 = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(longlong *)((longlong)register0x00000020 + 0x20) =
       *(longlong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)register0x00000020 = 0x78db449c;
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_RBX;
  *(longlong *)register0x00000020 = *(longlong *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(longlong *)((longlong)register0x00000020 + 0x30) =
       *(longlong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + 8) = unaff_R12;
  *(BADSPACEBASE **)register0x00000020 = register0x00000020;
  *(longlong *)register0x00000020 = *(longlong *)register0x00000020 + 8;
  *(ulonglong *)((longlong)register0x00000020 + 8) =
       *(ulonglong *)((longlong)register0x00000020 + 8) ^
       *(longlong *)register0x00000020 + 0x10U ^ *(ulonglong *)((longlong)register0x00000020 + 8);
  puVar3 = *(undefined8 **)((longlong)register0x00000020 + 8);
  puVar3[-1] = *puVar3;
  puVar3[-1] = 0x5ebfb15d;
  puVar3[-1] = unaff_RDI;
  puVar3[-1] = puVar3[-1] ^ (ulonglong)(puVar3 + 1) ^ puVar3[-1];
  lVar2 = puVar3[-1];
  *(undefined8 *)(lVar2 + -8) = param_2;
  LOCK();
  uVar1 = *(undefined8 *)(lVar2 + -8);
  *(longlong *)(lVar2 + -8) = lVar2 + -8;
  UNLOCK();
  puVar3 = *(undefined8 **)(lVar2 + -8);
  puVar3[-1] = unaff_R14;
  *puVar3 = puVar3[-1];
  *puVar3 = 0x2fdec8;
  thunk_FUN_1e5dd970b70(uVar4,uVar1,param_3,param_4);
  return;
}

