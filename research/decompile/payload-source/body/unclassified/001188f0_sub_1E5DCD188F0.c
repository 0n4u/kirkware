// RVA 0x1188f0  size 324 B  kind function
// class -
// symbol sub_1E5DCD188F0  category unclassified
// body is Hex-Rays output, unmodified: 001188f0.c
// RVA 0x1188F0  EA 0x1E5DCD188F0  size 324
// name sub_1E5DCD188F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD188F0(__int64 *a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v6; // r14
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  DWORD LastError; // edi
  __int64 (__fastcall ***v10)(); // rax
  signed __int64 v11; // rax
  _QWORD *v12; // r14
  unsigned __int64 v13; // rbx
  struct _RTL_CRITICAL_SECTION *v14; // rdi
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  signed __int64 v17; // [rsp+30h] [rbp-28h]
  char v18; // [rsp+38h] [rbp-20h]

  v6 = *a1;
  if ( a1[1] == -1 )
  {
    LODWORD(v16) = 10009;
    *((_QWORD *)&v16 + 1) = sub_1E5DCCD6340();
    *a3 = v16;
  }
  else
  {
    ModuleHandleA = GetModuleHandleA("KERNEL32");
    ProcAddress = GetProcAddress(ModuleHandleA, "CancelIoEx");
    if ( ProcAddress )
    {
      if ( ((unsigned int (__fastcall *)(__int64, _QWORD))ProcAddress)(a1[1], 0)
        || (LastError = GetLastError(), LastError == 1168) )
      {
        LODWORD(v16) = 0;
        v10 = &off_1E5DD2FAA68;
      }
      else
      {
        v10 = sub_1E5DCCD6340();
        LODWORD(v16) = LastError;
      }
    }
    else
    {
      v10 = sub_1E5DCCD6340();
      LODWORD(v16) = 10045;
    }
    *((_QWORD *)&v16 + 1) = v10;
    *a3 = v16;
    if ( !*(_DWORD *)a3 )
    {
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 56), 0, 0);
      v12 = (_QWORD *)v11;
      if ( v11 )
      {
        v13 = a1[1];
        v14 = (struct _RTL_CRITICAL_SECTION *)(v11 + 48);
        v17 = v11 + 48;
        EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 48));
        v18 = 1;
        LODWORD(v16) = 995;
        *((_QWORD *)&v16 + 1) = sub_1E5DCCD6340();
        sub_1E5DCCD86E0(v12, v13, (__int64)&v16);
        LeaveCriticalSection(v14);
      }
    }
  }
  *a2 = *a3;
  return a2;
}

