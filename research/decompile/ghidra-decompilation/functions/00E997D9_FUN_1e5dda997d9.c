/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda997d9
 * RVA: 0xE997D9
 * Ghidra symbol: FUN_1e5dda997d9
 * Signature: undefined FUN_1e5dda997d9(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda997df) overlaps instruction at (ram,0x01e5dda997de)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda9990b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda997d9(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 in_RAX;
  undefined8 *puVar3;
  char *unaff_RSI;
  char *unaff_RDI;
  undefined8 uStackX_8;
  char *pcVar2;
  
  cVar1 = (char)in_RAX + -0x24;
  pcVar2 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1);
  if (*unaff_RDI < *unaff_RSI) {
    if (*unaff_RDI < *unaff_RSI) {
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *(char *)(param_1 + 0x57) = *(char *)(param_1 + 0x57) + cVar1;
      uStackX_8 = 0xecc6fb;
      LOCK();
      UNLOCK();
      thunk_FUN_1e5dd99b586(param_1,param_2,param_3,param_4);
      return;
    }
    puVar3 = &uStackX_8;
  }
  else {
    *pcVar2 = *pcVar2 + cVar1;
    unaff_RDI[(longlong)pcVar2 * 4 + 0x2d] = unaff_RDI[(longlong)pcVar2 * 4 + 0x2d] + (char)param_1;
    puVar3 = (undefined8 *)&stack0xfffffffffffffff8;
  }
  *puVar3 = 0xc975d;
  thunk_FUN_1e5dd97d586();
  return;
}

