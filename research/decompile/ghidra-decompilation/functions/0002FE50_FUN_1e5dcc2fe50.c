/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2fe50
 * RVA: 0x2FE50
 * Ghidra symbol: FUN_1e5dcc2fe50
 * Signature: undefined FUN_1e5dcc2fe50(void)
 */

void FUN_1e5dcc2fe50(void *param_1)

{
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x2b000),0xc0,0x4000,FUN_1e5dcc2fe20)
  ;
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x1b000),0x100,0x100,FUN_1e5dcc2fdb0)
  ;
  _eh_vector_destructor_iterator_(param_1,0x1b0,0x100,FUN_1e5dcc2fd20);
  return;
}

