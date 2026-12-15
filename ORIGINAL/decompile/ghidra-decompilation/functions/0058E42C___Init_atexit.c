/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e42c
 * RVA: 0x58E42C
 * Ghidra symbol: ~_Init_atexit
 * Signature: void __thiscall ~_Init_atexit(_Init_atexit * this)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    public: __cdecl _Init_atexit::~_Init_atexit(void) __ptr64
   
   Library: Visual Studio 2019 Release */

void __thiscall _Init_atexit::~_Init_atexit(_Init_atexit *this)

{
  longlong lVar1;
  code *pcVar2;
  
  while (DAT_1e5dd2f8e80 < 10) {
    lVar1 = DAT_1e5dd2f8e80 * 8;
    DAT_1e5dd2f8e80 = DAT_1e5dd2f8e80 + 1;
    pcVar2 = DecodePointer(*(PVOID *)(&DAT_1e5dd3e50e0 + lVar1));
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  return;
}

