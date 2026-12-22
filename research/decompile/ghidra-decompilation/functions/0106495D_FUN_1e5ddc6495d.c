/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6495d
 * RVA: 0x106495D
 * Ghidra symbol: FUN_1e5ddc6495d
 * Signature: undefined FUN_1e5ddc6495d(void)
 */

void FUN_1e5ddc6495d(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined8 **local_10;
  undefined8 local_8;
  
  if (in_ZF || in_OF != in_SF) {
    local_8 = param_4;
    register0x00000020 = (BADSPACEBASE *)&local_10;
    local_10 = (undefined8 **)register0x00000020;
  }
  *(undefined8 *)register0x00000020 = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = 0x7f6ffdd5;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x6727c688;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = param_1;
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_RBX;
  uVar1 = *(undefined8 ***)((longlong)register0x00000020 + -0x10);
  *(undefined8 ***)register0x00000020 = *(undefined8 ***)((longlong)register0x00000020 + -8);
  *(undefined8 ***)((longlong)register0x00000020 + -8) =
       *(undefined8 ***)((longlong)register0x00000020 + 0x20);
  *(undefined8 ***)((longlong)register0x00000020 + -0x10) =
       *(undefined8 ***)((longlong)register0x00000020 + -8);
  uVar2 = *(undefined8 ***)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_RDI;
  LOCK();
  *(BADSPACEBASE **)((longlong)register0x00000020 + -0x10) = register0x00000020;
  UNLOCK();
  lVar3 = *(longlong *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar3 + -0x10);
  uVar4 = *(undefined8 *)(lVar3 + -0x18);
  *(undefined8 *)(lVar3 + -0x10) = uVar2;
  LOCK();
  uVar2 = *(undefined8 *)(lVar3 + -0x10);
  *(longlong *)(lVar3 + -0x10) = lVar3 + -0x10;
  UNLOCK();
  puVar5 = *(undefined8 **)(lVar3 + -0x10);
  *puVar5 = uVar2;
  puVar5[1] = *puVar5;
  puVar5[4] = puVar5[1];
  *puVar5 = 0x6f7fe7bf;
  puVar5[-1] = uVar4;
  *puVar5 = puVar5[-1];
  puVar5[1] = *puVar5;
  puVar5[6] = puVar5[1];
  puVar5[1] = puVar5[2];
  *puVar5 = puVar5[1];
  puVar5[2] = puVar5[3];
  puVar5[2] = unaff_RSI;
  puVar5[1] = puVar5 + 1;
  puVar5[1] = puVar5[1] + 8;
  LOCK();
  puVar5[2] = puVar5[1] + 0x10;
  UNLOCK();
  lVar3 = puVar5[2];
  *(undefined8 *)(lVar3 + -8) = 0x5e9ace9d;
  *(undefined8 *)(lVar3 + -8) = in_R10;
  *(undefined8 *)(lVar3 + -0x10) = in_R10;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + -0x7735c873;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar3 + -0x10),param_2,param_3,param_4);
  return;
}

