/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc79a7e
 * RVA: 0x1079A7E
 * Ghidra symbol: FUN_1e5ddc79a7e
 * Signature: undefined FUN_1e5ddc79a7e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc79a7e(undefined8 param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  int in_EAX;
  uint uVar3;
  longlong *plVar4;
  byte unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RBP;
  longlong unaff_RSI;
  int *unaff_RDI;
  longlong unaff_R14;
  
  uVar3 = (in_EAX + -0x3defaa47) -
          (uint)(unaff_BL < *(byte *)(unaff_RBP + -0x28921429 + unaff_RSI * 8));
  puVar1 = (uint *)(CONCAT71(unaff_00000019,unaff_BL) + unaff_RBP * 4);
  *puVar1 = *puVar1 >> 0x1e | *puVar1 << 2;
  *unaff_RDI = uVar3 + 0xcb8e54a1;
  if (-1 < (int)(uVar3 + 0xcb8e54a1)) {
    plVar4 = (longlong *)(ulonglong)(uVar3 + 0x3a15ee7d + (uint)(uVar3 < 0x3471ab5f) ^ 0x9c1cb8a6);
    *(int *)(CONCAT71(unaff_00000019,0x7a) + -0x59) = (int)unaff_RSI;
    *plVar4 = *plVar4 + unaff_R14;
    uVar2 = in(param_2);
    *(undefined1 *)(unaff_RDI + 1) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

