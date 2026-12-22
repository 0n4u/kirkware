/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc8cf0
 * RVA: 0x10C8CF0
 * Ghidra symbol: FUN_1e5ddcc8cf0
 * Signature: undefined FUN_1e5ddcc8cf0(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddcc8d3b) overlaps instruction at (ram,0x01e5ddcc8d39)
    */

void FUN_1e5ddcc8cf0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *in_R11;
  undefined8 unaff_R12;
  
  if (param_1 != 0) {
    LOCK();
    UNLOCK();
    *in_R11 = in_R11[1];
    *in_R11 = param_3;
    in_R11[-1] = (longlong)in_R11;
    LOCK();
    lVar1 = *in_R11;
    *in_R11 = in_R11[-1] + 0x10;
    UNLOCK();
    lVar2 = *in_R11;
    *(undefined8 *)(lVar2 + -8) = 0x48f05f67;
    *(undefined8 *)(lVar2 + -8) = unaff_R12;
    *(undefined8 *)(lVar2 + -0x18) = unaff_R12;
    *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
    *(ulonglong *)(lVar2 + -0x10) = *(ulonglong *)(lVar2 + -0x10) ^ 0x7f9bb0bc;
    *(undefined8 *)(lVar2 + -8) = 0x339866;
    thunk_FUN_1e5dd999586(param_1,param_2,lVar1);
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

