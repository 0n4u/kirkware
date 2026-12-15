// RVA 0x497c10  size 825 B  kind function
// class -
// symbol sub_1E5DD097C10  category unclassified
// body is Hex-Rays output, unmodified: 00497c10.c
// RVA 0x497C10  EA 0x1E5DD097C10  size 825
// name sub_1E5DD097C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097C10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        int a9)
{
  __int64 result; // rax
  unsigned __int64 v11; // rcx
  void *v12; // r10
  unsigned __int64 v13; // r8
  _BYTE *v14; // rdi
  __int64 v15; // r13
  __int64 *v16; // r14
  unsigned int v17; // ebp
  size_t v18; // rsi
  size_t v19; // rax
  __int64 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rax
  size_t v25; // rsi
  size_t v26; // r8

  if ( a9 == 1 )
    return 8;
  v11 = *(_QWORD *)(a1 + 120);
  v12 = (void *)(a1 + 144);
  v13 = *(_QWORD *)(a1 + 128);
  if ( v11 >= v13 )
  {
    v14 = (_BYTE *)(a1 + 80);
  }
  else
  {
    sub_1E5DD087520(a1 + 144, (__int64 *)(a1 + 120), v13, a6, a7, a8);
    v11 = *(_QWORD *)(a1 + 120);
    if ( v11 < *(_QWORD *)(a1 + 128) )
      return 0;
    v14 = (_BYTE *)(a1 + 80);
    if ( *(_BYTE *)(a1 + 80) )
      return 1;
    v12 = (void *)(a1 + 144);
  }
  v15 = *a7;
  v16 = (__int64 *)(a1 + 136);
  v17 = 0;
  v18 = *(_QWORD *)(a1 + 136) - v11;
  v19 = a8 - *a7;
  *(_QWORD *)(a1 + 128) = 0;
  if ( v19 <= v18 && v18 )
  {
    if ( v11 )
    {
      memmove(v12, (const void *)(v11 + a1 + 144), v18);
      v14 = (_BYTE *)(a1 + 80);
      *v16 -= *(_QWORD *)(a1 + 120);
      *(_QWORD *)(a1 + 120) = 0;
    }
    goto LABEL_13;
  }
  if ( v18 )
    memmove((void *)(a6 + v15), (const void *)(v11 + a1 + 144), v18);
  *a7 = v18 + v15;
  result = sub_1E5DD0979C0(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( !(_DWORD)result )
  {
    v23 = *a7 - v15;
    if ( *a7 == v15 )
    {
      v24 = 0;
    }
    else
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(a1 + 88))(
              *(_QWORD *)(a1 + 96),
              *(unsigned int *)(a1 + 104),
              *(unsigned __int8 *)(a1 + 81),
              a6 + v15,
              *a7 - v15);
      *(_DWORD *)(a1 + 104) += v24;
    }
    v25 = v23 - v24;
    *(_QWORD *)(a1 + 120) = 0;
    v14 = (_BYTE *)(a1 + 80);
    *v16 = v25;
    if ( *(_BYTE *)(a1 + 80) )
    {
      *v16 = 0;
    }
    else if ( v25 )
    {
      *a7 -= v25;
      v26 = v25;
      v21 = a1 + 144;
      v20 = a6;
      memmove((void *)(a1 + 144), (const void *)(a6 + *a7), v26);
LABEL_14:
      if ( *v16 )
      {
        result = sub_1E5DD0979C0(a1, a2, a3, a4, a5, v21, (__int64 *)(a1 + 136), *(_QWORD *)(a1 + 112), a9);
        if ( (_DWORD)result )
          return result;
        v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(a1 + 88))(
                *(_QWORD *)(a1 + 96),
                *(unsigned int *)(a1 + 104),
                *(unsigned __int8 *)(a1 + 81),
                v21,
                *v16);
        *(_DWORD *)(a1 + 104) += v22;
        v14 = (_BYTE *)(a1 + 80);
        *(_QWORD *)(a1 + 128) = v22;
        if ( *(_BYTE *)(a1 + 80) )
        {
          v22 = *v16;
          *(_QWORD *)(a1 + 128) = *v16;
        }
        sub_1E5DD087520(v21, (__int64 *)(a1 + 120), v22, v20, a7, a8);
      }
      if ( *v14 )
      {
        LOBYTE(v17) = *(_QWORD *)(a1 + 120) == *v16;
        return v17;
      }
      return 0;
    }
LABEL_13:
    v20 = a6;
    v21 = a1 + 144;
    goto LABEL_14;
  }
  return result;
}

