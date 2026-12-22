/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc82dec
 * RVA: 0x1082DEC
 * Ghidra symbol: FUN_1e5ddc82dec
 * Signature: undefined FUN_1e5ddc82dec(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddc82e75) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc82e83) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc82e85) */

void FUN_1e5ddc82dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  int in_EAX;
  undefined8 unaff_RBX;
  undefined8 *unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  ulonglong uVar8;
  undefined8 in_R10;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    *unaff_RBP = param_1;
    LOCK();
    uVar1 = *unaff_RBP;
    *unaff_RBP = unaff_RBP;
    UNLOCK();
    puVar5 = (undefined8 *)*unaff_RBP;
    puVar5[-1] = (ulonglong)(in_EAX + 0xdd85c9fd);
    *puVar5 = puVar5[-1];
    puVar5[1] = *puVar5;
    *puVar5 = unaff_RSI;
    puVar5[-1] = puVar5;
    LOCK();
    *puVar5 = puVar5[-1];
    UNLOCK();
    puVar5 = (undefined8 *)*puVar5;
    puVar5[-1] = unaff_RBX;
    *puVar5 = puVar5[-1];
    puVar5[-1] = puVar5[4];
    uVar3 = puVar5[-1];
    puVar5[-2] = param_2;
    puVar5[-3] = puVar5 + -3;
    puVar5[-3] = puVar5[-3] + 8;
    LOCK();
    uVar2 = puVar5[-2];
    puVar5[-2] = puVar5[-3] + 0x10;
    UNLOCK();
    lVar6 = puVar5[-2];
    *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + 0x10);
    *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar6 + -8);
    *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)(lVar6 + -0x10);
    uVar7 = *(undefined8 *)(lVar6 + -0x18);
    *(undefined8 *)(lVar6 + -0x10) = 0x5df75080;
    *(undefined8 *)(lVar6 + -0x18) = uVar3;
    *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar6 + -0x18);
    *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + -0x10);
    *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar6 + -8);
    *(undefined8 *)(lVar6 + -8) = unaff_RDI;
    uVar8 = lVar6 - 8U ^ *(ulonglong *)(lVar6 + -8);
    *(ulonglong *)(lVar6 + -8) = *(ulonglong *)(lVar6 + -8) ^ uVar8;
    uVar8 = uVar8 ^ *(ulonglong *)(lVar6 + -8);
    puVar5 = *(undefined8 **)(lVar6 + -8);
    puVar5[-1] = uVar7;
    *puVar5 = puVar5[-1];
    puVar5[5] = *puVar5;
    *puVar5 = puVar5[1];
    *puVar5 = in_R10;
    LOCK();
    *puVar5 = puVar5 + 2;
    UNLOCK();
    puVar4 = (ulonglong *)*puVar5;
    puVar4[-1] = *puVar4;
    puVar4[-2] = puVar4[-1];
    *puVar4 = uVar8;
    puVar4[-1] = uVar8;
    puVar4[-2] = param_4;
    puVar4[-1] = puVar4[-1] + -0x39cf4e12;
    *puVar4 = 0x336daf;
    thunk_FUN_1e5dd97d586(uVar1,uVar2,param_3,puVar4[-2]);
    return;
  }
  *unaff_RBP = 0x1e5ddc82df4;
  func_0x01e5ccbb02f6();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

