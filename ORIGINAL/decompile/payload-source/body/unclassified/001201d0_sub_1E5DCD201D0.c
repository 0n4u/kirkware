// RVA 0x1201d0  size 381 B  kind function
// class -
// symbol sub_1E5DCD201D0  category unclassified
// body is Hex-Rays output, unmodified: 001201d0.c
// RVA 0x1201D0  EA 0x1E5DCD201D0  size 381
// name sub_1E5DCD201D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD201D0(__int64 a1, __int64 a2, __int64 a3, DWORD a4, __int64 a5, __int64 a6)
{
  _QWORD *Value; // rax
  __int64 v11; // rcx
  _BYTE **v12; // rdx
  struct _OVERLAPPED *v13; // rdi
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // r14
  ULONG_PTR v16; // rcx
  char v17; // al
  __int64 v18; // rsi
  __int64 v19; // rax
  bool v20; // al
  DWORD v21; // [rsp+28h] [rbp-80h]
  struct _WSABUF v22; // [rsp+50h] [rbp-58h] BYREF
  __int64 v23; // [rsp+60h] [rbp-48h]

  Value = TlsGetValue(dwTlsIndex);
  if ( Value )
    v12 = (_BYTE **)Value[1];
  else
    v12 = nullptr;
  v13 = (struct _OVERLAPPED *)sub_1E5DCCFE090(v11, v12, 352);
  v14 = *(volatile signed __int32 **)(a2 + 24);
  v15 = nullptr;
  v16 = 0;
  if ( v14 )
  {
    v16 = *(_QWORD *)(a2 + 16);
    _InterlockedIncrement(v14 + 3);
    v15 = v14;
  }
  v17 = *(_BYTE *)(a2 + 8);
  v13[1].Internal = 0;
  v13[1].InternalHigh = (ULONG_PTR)sub_1E5DCD211C0;
  v13->Internal = 0;
  v13->InternalHigh = 0;
  v13->Pointer = nullptr;
  v13->hEvent = nullptr;
  v13[1].Offset = 0;
  LOBYTE(v13[1].hEvent) = v17;
  v13[2].Internal = 0;
  v13[2].InternalHigh = 0;
  if ( v15 )
  {
    v13[2].Internal = v16;
    v13[2].InternalHigh = (ULONG_PTR)v15;
    v18 = (__int64)(v15 + 3);
    _InterlockedIncrement(v15 + 3);
  }
  else
  {
    v18 = 12;
  }
  *(_OWORD *)&v13[2].Offset = *(_OWORD *)a3;
  sub_1E5DCD217B0(&v13[3], a5);
  sub_1E5DCD1F9B0(&v13[7].Internal, (__int64)&v13[3], a6);
  if ( v15 && _InterlockedExchangeAdd((volatile signed __int32 *)v18, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  v22.buf = *(CHAR **)a3;
  v22.len = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(a3 + 8)));
  v19 = *(_QWORD *)(a3 + 8);
  v23 = v19;
  v20 = (*(_BYTE *)(a2 + 8) & 0x10) != 0 && !v19;
  LOBYTE(v21) = v20;
  sub_1E5DCCD8B90(a1, (SOCKET *)a2, &v22, 1u, a4, v21, v13);
}

