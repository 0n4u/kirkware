// RVA 0x1150a0  size 364 B  kind function
// class -
// symbol sub_1E5DCD150A0  category unclassified
// body is Hex-Rays output, unmodified: 001150a0.c
// RVA 0x1150A0  EA 0x1E5DCD150A0  size 364
// name sub_1E5DCD150A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD150A0(struct _RTL_CRITICAL_SECTION *a1, __int64 a2, __int64 a3)
{
  char v4; // al
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  char v12; // al
  __int128 v13; // xmm0
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)a3;
  v4 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a3 = -1;
  *(_BYTE *)(a2 + 8) = v4;
  *(_BYTE *)(a3 + 8) = 0;
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = *(volatile signed __int32 **)(a2 + 24);
  v9 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 24) = v9;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  v10 = *(volatile signed __int32 **)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 0;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  EnterCriticalSection(a1 + 2);
  *(_QWORD *)(a2 + 40) = a1[3].DebugInfo;
  *(_QWORD *)(a2 + 48) = 0;
  DebugInfo = a1[3].DebugInfo;
  if ( DebugInfo )
    *(_QWORD *)&DebugInfo[1].Type = a2;
  a1[3].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a2;
  LeaveCriticalSection(a1 + 2);
  *(_DWORD *)(a2 + 56) = *(_DWORD *)(a3 + 56);
  v12 = *(_BYTE *)(a3 + 60);
  *(_DWORD *)(a3 + 56) = 2;
  *(_BYTE *)(a2 + 60) = v12;
  v13 = *(_OWORD *)(a3 + 64);
  *(_BYTE *)(a3 + 60) = 0;
  *(_OWORD *)(a2 + 64) = v13;
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a3 + 80);
  result = *(unsigned int *)(a3 + 88);
  *(_DWORD *)(a2 + 88) = result;
  *(_OWORD *)(a3 + 64) = 2u;
  *(double *)(a3 + 80) = _mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL).m128d_f64[0];
  *(_DWORD *)(a3 + 88) = 0;
  return result;
}

