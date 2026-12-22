/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07680
 * RVA: 0x7680
 * Ghidra symbol: `vector_constructor_iterator'
 * Signature: void __cdecl `vector_constructor_iterator'(void * param_1, __uint64 param_2, __uint64 param_3, _func_void_ptr_void_ptr * param_4)
 */

/* Library Function - Single Match
    void __cdecl `vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned __int64,void
   * __ptr64 (__cdecl*)(void * __ptr64))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_ptr_void_ptr *param_4)

{
  for (; param_3 != 0; param_3 = param_3 - 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}

