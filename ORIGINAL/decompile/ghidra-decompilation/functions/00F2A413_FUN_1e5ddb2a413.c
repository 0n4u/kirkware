/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2a413
 * RVA: 0xF2A413
 * Ghidra symbol: FUN_1e5ddb2a413
 * Signature: undefined FUN_1e5ddb2a413(void)
 */

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_1e5ddb2a413(uint param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  uint in_EAX;
  undefined8 *puVar6;
  undefined8 unaff_RBP;
  undefined8 *puVar7;
  undefined4 *unaff_RSI;
  uint uVar8;
  float *unaff_RDI;
  float10 in_ST0;
  undefined8 auStack_18 [3];
  
  *unaff_RDI = (float)in_ST0;
  puVar7 = (undefined8 *)(ulonglong)(in_EAX + 0xabddd265);
  uVar5 = in(0x8c);
  if ((int)(in_EAX + 0xabddd265) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = (uint)(0x54222d9a < in_EAX);
  uVar8 = (uint)unaff_RDI;
  uVar3 = param_1 - uVar8;
  if (uVar8 <= param_1 && uVar2 <= uVar3) {
    uVar1 = in(param_2);
    *(undefined1 *)unaff_RDI = uVar1;
    puVar6 = auStack_18 + 1;
    cVar4 = '\x11';
    do {
      puVar7 = puVar7 + -1;
      puVar6 = puVar6 + -1;
      *puVar6 = *puVar7;
      cVar4 = cVar4 + -1;
    } while ('\0' < cVar4);
    *(undefined4 *)((longlong)unaff_RDI + 1) = *unaff_RSI;
    out(unaff_RSI[1],param_2);
    return CONCAT71((int7)((ulonglong)unaff_RBP >> 8),uVar5) & 0xffffffff;
  }
  if (SBORROW4(param_1,uVar8) == SBORROW4(uVar3,uVar2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar3 == uVar2 || -1 < (int)(uVar3 - uVar2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

