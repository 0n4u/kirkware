// RVA 0x110b30  size 504 B  kind function
// class -
// symbol sub_1E5DCD10B30  category unclassified
// body is Hex-Rays output, unmodified: 00110b30.c
// RVA 0x110B30  EA 0x1E5DCD10B30  size 504
// name sub_1E5DCD10B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD10B30(_QWORD *a1, __int64 *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *Value; // rax
  __int64 v9; // rcx
  _BYTE **v10; // rdx
  struct _OVERLAPPED *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rsi
  struct _OVERLAPPED **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h]
  char v22; // [rsp+38h] [rbp-50h]
  _QWORD *v23; // [rsp+40h] [rbp-48h]
  struct _OVERLAPPED *v24; // [rsp+48h] [rbp-40h]
  struct _OVERLAPPED *v25; // [rsp+50h] [rbp-38h]

  v23 = a3;
  Value = TlsGetValue(dwTlsIndex);
  if ( Value )
    v10 = (_BYTE **)Value[1];
  else
    v10 = nullptr;
  v11 = (struct _OVERLAPPED *)sub_1E5DCCFE090(v9, v10, 152);
  v24 = v11;
  v11[1].Internal = 0;
  v11[1].InternalHigh = (ULONG_PTR)sub_1E5DCD16590;
  v11->Internal = 0;
  v11->InternalHigh = 0;
  v11->Pointer = nullptr;
  v11->hEvent = nullptr;
  v11[1].Offset = 0;
  LODWORD(v11[1].hEvent) = 0;
  v11[2].Internal = (ULONG_PTR)&off_1E5DD2FAA68;
  v11[2].InternalHigh = 0;
  v11[2].Pointer = nullptr;
  v11[2].hEvent = nullptr;
  v11[2].Pointer = (PVOID)*a3;
  v11[2].hEvent = (HANDLE)a3[1];
  *a3 = 0;
  a3[1] = 0;
  sub_1E5DCD14270(&v11[3], v12, v13, a4);
  v25 = v11;
  *((_BYTE *)a2 + 8) = 1;
  v14 = a1[11];
  v15 = (struct _OVERLAPPED **)(a2 + 2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 60), 0) )
  {
    sub_1E5DCCD6D70(v14, v11);
  }
  else
  {
    v21 = v14 + 96;
    EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 96));
    v22 = 1;
    if ( !a2[6] && v15 != (struct _OVERLAPPED **)a1[7] )
    {
      a2[4] = (__int64)(a1[9] - a1[8]) >> 4;
      v16 = *a2;
      *(_QWORD *)&v20 = *a2;
      *((_QWORD *)&v20 + 1) = a2 + 2;
      v17 = a1[9];
      if ( v17 == a1[10] )
      {
        sub_1E5DCD0AC80(a1 + 8, (_BYTE *)v17, &v20);
      }
      else
      {
        *(_QWORD *)v17 = v16;
        *(_QWORD *)(v17 + 8) = v15;
        a1[9] += 16LL;
      }
      sub_1E5DCD0DDF0((__int64)(a1 + 5), ((__int64)(a1[9] - a1[8]) >> 4) - 1);
      a2[5] = a1[7];
      a2[6] = 0;
      v18 = a1[7];
      if ( v18 )
        *(_QWORD *)(v18 + 32) = v15;
      a1[7] = v15;
    }
    v11[1].Internal = 0;
    v19 = a2[3];
    if ( v19 )
      *(_QWORD *)(v19 + 32) = v11;
    else
      *v15 = v11;
    a2[3] = (__int64)v11;
    if ( a2[4] || *v15 != v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 48));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 48));
      sub_1E5DCCD7DA0(v14);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 96));
  }
}

