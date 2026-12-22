/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004d60
 * RVA: 0x404D60
 * Ghidra symbol: FUN_1e5dd004d60
 * Signature: undefined FUN_1e5dd004d60(void)
 */

void FUN_1e5dd004d60(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_1e5dd002d70((char)param_1,0);
  if ((param_2 == 1) || ((param_2 == 2 && (cVar1 == '\0')))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (((param_2 != 2) || (cVar1 == '\0')) && (cVar2 != *(char *)(param_1 + 0x3bd))) {
    *(char *)(param_1 + 0x3bd) = cVar2;
  }
  return;
}

