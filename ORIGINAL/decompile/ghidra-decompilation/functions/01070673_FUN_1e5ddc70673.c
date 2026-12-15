/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc70673
 * RVA: 0x1070673
 * Ghidra symbol: FUN_1e5ddc70673
 * Signature: undefined FUN_1e5ddc70673(void)
 */

void FUN_1e5ddc70673(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  uint unaff_EDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  
  *(char *)(in_RAX + 0x73) = *(char *)(in_RAX + 0x73) + (char)((ulonglong)param_1 >> 8);
  if ((POPCOUNT((uint)unaff_RSI & unaff_EDI & 0xff) & 1U) == 0) {
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff0;
    LOCK();
    UNLOCK();
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R13;
  *(undefined8 *)register0x00000020 = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 0x28);
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -8);
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 0x18);
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + -8) = in_R11;
  LOCK();
  *(undefined8 **)((longlong)register0x00000020 + -8) =
       (undefined8 *)((longlong)register0x00000020 + 8);
  UNLOCK();
  lVar3 = *(longlong *)((longlong)register0x00000020 + -8);
  *(undefined8 *)(lVar3 + -8) = 0x6e7ddb52;
  *(undefined8 *)(lVar3 + -0x10) = 0x7fff1444;
  *(undefined8 *)(lVar3 + -0x18) = uVar2;
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -0x18);
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -8) = 0x5ff2c100;
  *(undefined8 *)(lVar3 + -0x10) = 0x6ffe7c54;
  *(undefined8 *)(lVar3 + -0x18) = unaff_R14;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -8) = unaff_RSI;
  *(longlong *)(lVar3 + -0x10) = lVar3 + -8;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + 0x10;
  *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  puVar4 = *(undefined8 **)(lVar3 + -8);
  puVar4[-1] = *puVar4;
  *puVar4 = in_R10;
  puVar4[-1] = param_3;
  uVar1 = puVar4[-1];
  puVar4[-1] = param_1;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar4[-1],param_2,uVar1);
  return;
}

