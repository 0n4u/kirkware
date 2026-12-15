/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9f2103
 * RVA: 0xDF2103
 * Ghidra symbol: FUN_1e5dd9f2103
 * Signature: undefined FUN_1e5dd9f2103(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9f2103(undefined8 param_1,undefined2 param_2,undefined8 param_3,char param_4)

{
  char cVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  char unaff_BL;
  undefined8 *puVar4;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  uVar2 = in_EAX + 0x24ff992c;
  *(char *)(ulonglong)uVar2 = *(char *)(ulonglong)uVar2 + (char)uVar2;
  param_4 = (char)uVar2 + unaff_BL + param_4;
  uVar2 = CONCAT31((int3)(uVar2 >> 8),param_4);
  piVar3 = (int *)(ulonglong)uVar2;
  *piVar3 = *piVar3 + uVar2;
  *(char *)piVar3 = (char)*piVar3 + param_4;
  out(param_2,uVar2);
  *(char *)piVar3 = (char)*piVar3 + param_4;
  in(param_2);
  puVar4 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x1d';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

