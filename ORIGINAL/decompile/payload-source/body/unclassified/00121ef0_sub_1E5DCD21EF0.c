// RVA 0x121ef0  size 564 B  kind function
// class -
// symbol sub_1E5DCD21EF0  category unclassified
// body is Hex-Rays output, unmodified: 00121ef0.c
// RVA 0x121EF0  EA 0x1E5DCD21EF0  size 564
// name sub_1E5DCD21EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD21EF0(__int64 a1, __int64 a2, __int64 a3, DWORD a4, __int64 a5, __int64 a6)
{
  _QWORD *Value; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  _BYTE **v12; // rdx
  struct _OVERLAPPED *v13; // rsi
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // r14
  void *v16; // rcx
  __int64 v17; // r15
  ULONG_PTR *p_InternalHigh; // rcx
  _OWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 i; // rdx
  __int64 v23; // rax
  bool v24; // al
  DWORD v25; // [rsp+28h] [rbp-490h]
  struct _WSABUF v26[64]; // [rsp+50h] [rbp-468h] BYREF
  __int64 v27; // [rsp+450h] [rbp-68h]
  __int64 v28; // [rsp+458h] [rbp-60h]

  Value = TlsGetValue(dwTlsIndex);
  v11 = 0;
  if ( Value )
    v12 = (_BYTE **)Value[1];
  else
    v12 = nullptr;
  v13 = (struct _OVERLAPPED *)sub_1E5DCCFE090(v10, v12, 648);
  v14 = *(volatile signed __int32 **)(a2 + 24);
  v15 = nullptr;
  v16 = nullptr;
  if ( v14 )
  {
    v16 = *(void **)(a2 + 16);
    _InterlockedIncrement(v14 + 3);
    v15 = v14;
  }
  v13[1].Internal = 0;
  v13[1].InternalHigh = (ULONG_PTR)sub_1E5DCD23110;
  v13->Internal = 0;
  v13->InternalHigh = 0;
  v13->Pointer = nullptr;
  v13->hEvent = nullptr;
  v13[1].Offset = 0;
  v13[1].hEvent = nullptr;
  v13[2].Internal = 0;
  if ( v15 )
  {
    v13[1].hEvent = v16;
    v13[2].Internal = (ULONG_PTR)v15;
    v17 = (__int64)(v15 + 3);
    _InterlockedIncrement(v15 + 3);
  }
  else
  {
    v17 = 12;
  }
  p_InternalHigh = &v13[2].InternalHigh;
  v19 = (_OWORD *)a3;
  v20 = 2;
  do
  {
    *(_OWORD *)p_InternalHigh = *v19;
    *((_OWORD *)p_InternalHigh + 1) = v19[1];
    *((_OWORD *)p_InternalHigh + 2) = v19[2];
    *((_OWORD *)p_InternalHigh + 3) = v19[3];
    *((_OWORD *)p_InternalHigh + 4) = v19[4];
    *((_OWORD *)p_InternalHigh + 5) = v19[5];
    *((_OWORD *)p_InternalHigh + 6) = v19[6];
    p_InternalHigh += 16;
    *((_OWORD *)p_InternalHigh - 1) = v19[7];
    v19 += 8;
    --v20;
  }
  while ( v20 );
  *p_InternalHigh = *(_QWORD *)v19;
  sub_1E5DCD23380(&v13[10].Offset, a5);
  sub_1E5DCD22E10(&v13[16].InternalHigh, &v13[10].Offset, a6);
  if ( v15 && _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  v27 = 0;
  v21 = 0;
  v28 = 0;
  for ( i = a3 + 16LL * *(_QWORD *)(a3 + 256); a3 != i; v11 = ++v27 )
  {
    if ( v11 >= 0x40 )
      break;
    v26[v11].buf = *(CHAR **)a3;
    v23 = *(_QWORD *)(a3 + 8);
    v26[v11].len = v23;
    v21 = v23 + v28;
    v28 += v23;
    a3 += 16;
  }
  v24 = (*(_BYTE *)(a2 + 8) & 0x10) != 0 && !v21;
  LOBYTE(v25) = v24;
  sub_1E5DCCD8A90(a1, (SOCKET *)a2, v26, v11, a4, v25, v13);
}

