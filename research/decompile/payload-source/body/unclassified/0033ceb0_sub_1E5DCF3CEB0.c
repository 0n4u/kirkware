// RVA 0x33ceb0  size 143 B  kind function
// class -
// symbol sub_1E5DCF3CEB0  category unclassified
// body is Hex-Rays output, unmodified: 0033ceb0.c
// RVA 0x33CEB0  EA 0x1E5DCF3CEB0  size 143
// name sub_1E5DCF3CEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3CEB0(LPCSTR lpModuleName, __int64 a2)
{
  HMODULE ModuleHandleA; // rax

  if ( dword_1E5DD781370 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD781370);
    if ( dword_1E5DD781370 == -1 )
    {
      ModuleHandleA = GetModuleHandleA(lpModuleName);
      qword_1E5DD781500 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(ModuleHandleA, "CreateInterface");
      sub_1E5DD09BDFC(&dword_1E5DD781370);
    }
  }
  return qword_1E5DD781500(a2, 0);
}

