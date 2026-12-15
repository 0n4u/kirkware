/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be220
 * RVA: 0x4BE220
 * Ghidra symbol: longjmp
 * Signature: noreturn void __cdecl longjmp(_JBTYPE * _Buf, int _Value)
 */

/* Library Function - Single Match
    longjmp
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl longjmp(_JBTYPE *_Buf,int _Value)

{
  __except_validate_jump_buffer();
  FUN_1e5dd16afd0(_Buf,_Value);
  return;
}

