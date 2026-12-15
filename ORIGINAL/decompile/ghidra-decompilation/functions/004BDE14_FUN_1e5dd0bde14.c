/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bde14
 * RVA: 0x4BDE14
 * Ghidra symbol: FUN_1e5dd0bde14
 * Signature: undefined FUN_1e5dd0bde14(void)
 */

void FUN_1e5dd0bde14(PSLIST_HEADER param_1)

{
  PSLIST_ENTRY p_Var1;
  PSLIST_ENTRY_conflict p_Var2;
  
  p_Var2 = InterlockedFlushSList(param_1);
  while (p_Var2 != (PSLIST_ENTRY_conflict)0x0) {
    p_Var1 = p_Var2->Next;
    thunk_FUN_1e5dd0e06e0(p_Var2);
    p_Var2 = p_Var1;
  }
  return;
}

