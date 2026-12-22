/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4aabd
 * RVA: 0xF4AABD
 * Ghidra symbol: FUN_1e5ddb4aabd
 * Signature: undefined FUN_1e5ddb4aabd(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb4aabd(ulonglong param_1,uint *param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  byte *unaff_RDI;
  longlong lVar4;
  
  bVar2 = (byte)(param_1 & 0xffffffff);
  *unaff_RDI = bVar2;
  *param_2 = *param_2 >> 1;
  cVar3 = bVar2 - *(byte *)(unaff_RBP + -0x4b408149);
  lVar4 = CONCAT71((int7)((param_1 & 0xffffffff) >> 8),cVar3);
  out(0xd,cVar3);
  _DAT_c7b43d882438aa3a = (undefined4)lVar4;
  piVar1 = (int *)(unaff_RSI + lVar4 * 4);
  *piVar1 = (*piVar1 - in_EAX) - (uint)(bVar2 < *(byte *)(unaff_RBP + -0x4b408149));
  out(0xd8,cVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

