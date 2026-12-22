/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be5b4
 * RVA: 0x4BE5B4
 * Ghidra symbol: GetUnwindTryBlock
 * Signature: int __cdecl GetUnwindTryBlock(__uint64 * param_1, _xDISPATCHER_CONTEXT * param_2, _s_FuncInfo * param_3)
 */

/* Library Function - Single Match
    public: static int __cdecl __FrameHandler3::GetUnwindTryBlock(unsigned __int64 * __ptr64,struct
   _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
__FrameHandler3::GetUnwindTryBlock
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_1e5dd0bcf24();
  return *(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1);
}

