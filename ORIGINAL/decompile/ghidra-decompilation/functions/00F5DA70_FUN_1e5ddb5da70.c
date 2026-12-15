/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5da70
 * RVA: 0xF5DA70
 * Ghidra symbol: FUN_1e5ddb5da70
 * Signature: undefined FUN_1e5ddb5da70(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb5da70(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  char *in_RAX;
  undefined8 *unaff_RBX;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  puVar1 = (uint *)((longlong)unaff_RBX + -0x1d);
  bVar2 = false;
  bVar4 = false;
  *puVar1 = *puVar1 | unaff_EDI;
  bVar3 = *puVar1 == 0;
  (*(code *)*unaff_RBX)((char)param_1 + (char)((ulonglong)param_1 >> 8));
  do {
  } while (bVar2 || bVar3);
  if (!bVar4) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(char *)(param_2 + 0x416803dd) =
       (*(char *)(param_2 + 0x416803dd) - (char)((uint)unaff_ESI >> 8)) - bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

