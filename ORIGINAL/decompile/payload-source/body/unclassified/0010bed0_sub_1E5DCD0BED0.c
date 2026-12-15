// RVA 0x10bed0  size 432 B  kind function
// class -
// symbol sub_1E5DCD0BED0  category unclassified
// body is Hex-Rays output, unmodified: 0010bed0.c
// RVA 0x10BED0  EA 0x1E5DCD0BED0  size 432
// name sub_1E5DCD0BED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0BED0(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  struct _OVERLAPPED *Internal; // rsi
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _OVERLAPPED *v15; // rbx
  struct _OVERLAPPED *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  __int128 v19; // [rsp+20h] [rbp-38h]

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 60), 0) )
    return 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  Internal = nullptr;
  v10 = 0;
  v11 = 0;
  if ( a3[4] || a3 == (__int64 *)a2[2] )
  {
    while ( v11 != a4 )
    {
      v12 = *a3;
      if ( !*a3 )
        break;
      LODWORD(v19) = 995;
      *((_QWORD *)&v19 + 1) = sub_1E5DCCD6340();
      *(_OWORD *)(v12 + 56) = v19;
      v13 = *a3;
      if ( *a3 )
      {
        v14 = *(_QWORD *)(v13 + 32);
        *a3 = v14;
        if ( !v14 )
          a3[1] = 0;
        *(_QWORD *)(v13 + 32) = 0;
      }
      *(_QWORD *)(v12 + 32) = 0;
      if ( v10 )
        *(_QWORD *)(v10 + 32) = v12;
      else
        Internal = (struct _OVERLAPPED *)v12;
      ++v11;
      v10 = v12;
    }
    if ( !*a3 )
      sub_1E5DCD08440(a2, a3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v15 = Internal;
  if ( Internal )
  {
    v16 = Internal;
    while ( 1 )
    {
      Internal = (struct _OVERLAPPED *)Internal[1].Internal;
      v16[1].Internal = 0;
      v17 = 0;
      if ( Internal )
        v17 = v10;
      v10 = v17;
      v15[1].Offset = 1;
      v16 = Internal;
      if ( !PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 0, v15) )
        break;
      v15 = Internal;
      if ( !Internal )
        return v11;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v15[1].Internal = 0;
    v18 = *(_QWORD *)(a1 + 152);
    if ( v18 )
      *(_QWORD *)(v18 + 32) = v15;
    else
      *(_QWORD *)(a1 + 144) = v15;
    *(_QWORD *)(a1 + 152) = v15;
    if ( Internal )
    {
      v15[1].Internal = (ULONG_PTR)Internal;
      *(_QWORD *)(a1 + 152) = v10;
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  }
  return v11;
}

