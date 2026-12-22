/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6fce6
 * RVA: 0x106FCE6
 * Ghidra symbol: FUN_1e5ddc6fce6
 * Signature: undefined FUN_1e5ddc6fce6(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddc6fe44 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6fce6(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 in_RAX;
  longlong unaff_RDI;
  undefined1 in_SF;
  undefined1 in_YMM9 [32];
  
  while( true ) {
    if (param_1 != 0) {
      _DAT_1e599322e55 = _DAT_1e599322e55 + (int)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!(bool)in_SF) break;
    cVar1 = (char)in_RAX + '\x19';
    in_RAX = CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1);
    in_SF = cVar1 < '\0';
    vpunpckhbw_avx2(in_YMM9,*(undefined1 (*) [32])(param_2 + -0x38 + unaff_RDI * 2));
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(0,param_2,param_3,param_4);
  return;
}

