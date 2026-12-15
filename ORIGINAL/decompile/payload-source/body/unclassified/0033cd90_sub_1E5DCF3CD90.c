// RVA 0x33cd90  size 143 B  kind function
// class -
// symbol sub_1E5DCF3CD90  category unclassified
// body is Hex-Rays output, unmodified: 0033cd90.c
// RVA 0x33CD90  EA 0x1E5DCF3CD90  size 143
// name sub_1E5DCF3CD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3CD90(LPCSTR lpModuleName, __int64 a2)
{
  HMODULE ModuleHandleA; // rax

  if ( dword_1E5DD7814C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7814C4);
    if ( dword_1E5DD7814C4 == -1 )
    {
      ModuleHandleA = GetModuleHandleA(lpModuleName);
      qword_1E5DD7813C0 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(ModuleHandleA, "CreateInterface");
      sub_1E5DD09BDFC(&dword_1E5DD7814C4);
    }
  }
  return qword_1E5DD7813C0(a2, 0);
}

