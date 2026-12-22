// RVA 0x375220  size 444 B  kind function
// class -
// symbol sub_1E5DCF75220  category unclassified
// body is Hex-Rays output, unmodified: 00375220.c
// RVA 0x375220  EA 0x1E5DCF75220  size 444
// name sub_1E5DCF75220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75220(int *a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  __int64 v6; // rdi
  size_t v7; // rbp
  __int64 v8; // r13
  _QWORD *v9; // r14
  unsigned int v10; // ebx
  _QWORD *v11; // rsi
  __int128 v12; // xmm0
  __int64 (__fastcall *v13)(_QWORD *, __int64); // rax
  int v14; // edx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( !a1 )
    return 6;
  if ( !a3 )
    return 6;
  v6 = *a3;
  if ( !*a3 )
    return 6;
  v7 = *a1;
  v8 = *(_QWORD *)(v6 + 152);
  v9 = nullptr;
  v10 = 0;
  v11 = nullptr;
  if ( (int)v7 <= 0 )
  {
    if ( (v7 & 0x80000000) != 0LL )
    {
      v10 = 6;
      goto LABEL_29;
    }
  }
  else
  {
    v10 = 64;
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v8 + 8))(v8, (unsigned int)v7);
    if ( v11 )
      v10 = 0;
  }
  v9 = v11;
  if ( !v10 )
  {
    if ( v11 && (int)v7 > 0 )
      memset(v11, 0, v7);
    v12 = *(_OWORD *)a3;
    v11[2] = a1;
    *(_OWORD *)v11 = v12;
    v13 = *((__int64 (__fastcall **)(_QWORD *, __int64))a1 + 1);
    if ( v13 )
    {
      v10 = v13(v11, a2);
      if ( v10 )
        goto LABEL_28;
    }
    v14 = *(_DWORD *)(v6 + 56);
    v15 = *(_QWORD *)(v6 + 64);
    v16 = v14 + 1;
    if ( v14 < 0 )
    {
      *(_QWORD *)(v6 + 64) = v15;
      v10 = 6;
      goto LABEL_28;
    }
    if ( v16 > 0xFFFFFFF )
    {
      *(_QWORD *)(v6 + 64) = v15;
      v10 = 10;
LABEL_28:
      sub_1E5DCF7BC60(v11);
      v9 = nullptr;
      goto LABEL_29;
    }
    v17 = (unsigned int)(8 * v16);
    if ( v14 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v8 + 24))(
              v8,
              (unsigned int)(8 * v14),
              v17,
              *(_QWORD *)(v6 + 64));
      v19 = v20;
      if ( !v20 )
      {
        *(_QWORD *)(v6 + 64) = v15;
        v10 = 64;
        goto LABEL_28;
      }
      *(_QWORD *)(v6 + 64) = v20;
      v10 = 0;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v8 + 8))(v8, (unsigned int)v17);
      *(_QWORD *)(v6 + 64) = v18;
      v10 = 64;
      if ( v18 )
        v10 = 0;
      v19 = v18;
      if ( !v18 )
        goto LABEL_28;
    }
    *(_QWORD *)(v19 + 8LL * (int)(*(_DWORD *)(v6 + 56))++) = v11;
  }
LABEL_29:
  if ( a4 )
    *a4 = v9;
  return v10;
}

