/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be5ec
 * RVA: 0x4BE5EC
 * Ghidra symbol: SetUnwindTryBlock
 * Signature: void __cdecl SetUnwindTryBlock(__uint64 * param_1, _xDISPATCHER_CONTEXT * param_2, _s_FuncInfo * param_3, int param_4)
 */

/* Library Function - Single Match
    public: static void __cdecl __FrameHandler3::SetUnwindTryBlock(unsigned __int64 * __ptr64,struct
   _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
__FrameHandler3::SetUnwindTryBlock
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,int param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_1e5dd0bcf24();
  if (*(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) < param_4) {
    *(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) = param_4;
  }
  return;
}

