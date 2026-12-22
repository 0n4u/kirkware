/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb47f4d
 * RVA: 0xF47F4D
 * Ghidra symbol: FUN_1e5ddb47f4d
 * Signature: undefined FUN_1e5ddb47f4d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb47f0e) */

void FUN_1e5ddb47f4d(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  char unaff_BH;
  undefined2 unaff_0000001a;
  undefined4 unaff_0000001c;
  longlong unaff_RSI;
  longlong unaff_RDI;
  float10 in_ST0;
  char *unaff_retaddr;
  
  uVar2 = in(0x31);
  cVar1 = *(char *)(unaff_RSI + param_2 * 4);
  *(int *)(unaff_RDI + 0x4b89d40) = (int)ROUND(in_ST0);
  LOCK();
  *(char *)(CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,0x5d))) + -0x74b79a42)
       = (char)uVar2 + cVar1;
  UNLOCK();
  *unaff_retaddr = *unaff_retaddr + (char)unaff_retaddr;
  DAT_1e586636a14 = DAT_1e586636a14 + unaff_BH;
  *(int *)(param_2 + -0x5d) =
       *(int *)(param_2 + -0x5d) - CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,0x5d));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

