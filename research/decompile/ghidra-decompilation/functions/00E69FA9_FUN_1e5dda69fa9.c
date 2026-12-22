/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda69fa9
 * RVA: 0xE69FA9
 * Ghidra symbol: FUN_1e5dda69fa9
 * Signature: undefined FUN_1e5dda69fa9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda69fa9(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  short *unaff_RSI;
  undefined8 in_R11;
  undefined8 unaff_R13;
  bool in_PF;
  float10 in_ST0;
  undefined8 *unaff_retaddr;
  
  *unaff_RSI = (short)ROUND(in_ST0);
  if (!in_PF) {
    *param_1 = *param_1 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = in_R11;
  unaff_retaddr[-1] = unaff_retaddr[-1] ^ (ulonglong)(unaff_retaddr + 1) ^ unaff_retaddr[-1];
  lVar1 = unaff_retaddr[-1];
  *(undefined8 *)(lVar1 + -8) = 0x6ded946c;
  *(int **)(lVar1 + -8) = param_1;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R13;
  LOCK();
  *(longlong *)(lVar1 + -0x10) = lVar1 + -0x10;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar1 + -0x10);
  *puVar2 = param_1;
  puVar2[1] = 0x1940e;
  thunk_FUN_1e5dd99b586(*puVar2);
  return;
}

