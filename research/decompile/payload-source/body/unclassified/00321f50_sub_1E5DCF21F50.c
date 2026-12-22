// RVA 0x321f50  size 267 B  kind function
// class -
// symbol sub_1E5DCF21F50  category unclassified
// body is Hex-Rays output, unmodified: 00321f50.c
// RVA 0x321F50  EA 0x1E5DCF21F50  size 267
// name sub_1E5DCF21F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (*sub_1E5DCF21F50())(void)
{
  __int64 (*result)(void); // rax
  __m128 v1; // xmm0
  __m128 si128; // xmm0
  HMODULE ModuleHandleA; // rax
  CHAR ModuleName[16]; // [rsp+20h] [rbp-38h] BYREF
  CHAR ProcName[16]; // [rsp+30h] [rbp-28h] BYREF
  __m128 v6; // [rsp+40h] [rbp-18h]

  if ( dword_1E5DD781378 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD781378);
    if ( dword_1E5DD781378 == -1 )
    {
      *(_QWORD *)ModuleName = 0x33952FF9E7DD3ECDLL;
      *(_QWORD *)&ModuleName[8] = 0xFF2252284470B19AuLL;
      *(_QWORD *)ProcName = 0x56E04398B1A45B86LL;
      *(_QWORD *)&ProcName[8] = 0xFF4F375C3709E2E9uLL;
      v1 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)ProcName), *(__m128 *)ModuleName);
      *(_QWORD *)ModuleName = 0x1DF7469583A94DBBLL;
      *(_QWORD *)&ModuleName[8] = 0xFF225228441CDDFEuLL;
      *(__m128 *)ProcName = v1;
      si128 = (__m128)_mm_load_si128((const __m128i *)ModuleName);
      v6.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v6.m128_u64[1] = 0xFF2252284470B19AuLL;
      *(__m128 *)ModuleName = _mm_xor_ps(si128, v6);
      ModuleHandleA = GetModuleHandleA(ModuleName);
      qword_1E5DD7813A0 = GetProcAddress(ModuleHandleA, ProcName);
      sub_1E5DD09BDFC(&dword_1E5DD781378);
    }
  }
  result = qword_1E5DD7813A0;
  if ( qword_1E5DD7813A0 )
    return (__int64 (*)(void))qword_1E5DD7813A0();
  return result;
}

