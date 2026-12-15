// RVA 0x864a0  size 405 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 000864a0.c
// RVA 0x864A0  EA 0x1E5DCC864A0  size 405
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc3(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  unsigned __int64 v5; // rcx
  int *v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _BYTE *v9; // rdx
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rsi
  unsigned int v18; // ecx
  char v19; // [rsp+40h] [rbp-38h] BYREF
  char v20[7]; // [rsp+41h] [rbp-37h] BYREF
  _BYTE v21[32]; // [rsp+48h] [rbp-30h] BYREF
  char v22[16]; // [rsp+68h] [rbp-10h] BYREF
  _BYTE *v23; // [rsp+90h] [rbp+18h] BYREF
  char *v24; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2;
  if ( a2 == -1 )
    return 0;
  v5 = **(_QWORD **)(a1 + 64);
  if ( v5 )
  {
    v6 = *(int **)(a1 + 88);
    v7 = *v6;
    if ( v5 < v5 + v7 )
    {
      *v6 = v7 - 1;
      v8 = *(_QWORD **)(a1 + 64);
      v9 = (_BYTE *)(*v8)++;
      *v9 = v2;
      return v2;
    }
  }
  if ( !*(_QWORD *)(a1 + 128) )
    return 0xFFFFFFFFLL;
  v10 = *(_QWORD **)(a1 + 24);
  if ( *v10 == a1 + 112 )
  {
    v11 = *(_QWORD *)(a1 + 136);
    v12 = *(_QWORD *)(a1 + 144);
    *v10 = v11;
    **(_QWORD **)(a1 + 56) = v11;
    **(_DWORD **)(a1 + 80) = v12 - v11;
  }
  v13 = *(_QWORD *)(a1 + 104);
  if ( !v13 )
  {
    v14 = (unsigned int)(char)v2;
LABEL_15:
    if ( (unsigned int)sub_1E5DD0CB664(v14, *(_QWORD *)(a1 + 128)) == -1 )
      return (unsigned int)-1;
    return v2;
  }
  v19 = v2;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *, char **, _BYTE *, char *, _BYTE **))(*(_QWORD *)v13 + 56LL))(
          v13,
          a1 + 116,
          &v19,
          v20,
          &v24,
          v21,
          v22,
          &v23);
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      if ( v16 == 2 )
      {
        v14 = (unsigned int)v19;
        goto LABEL_15;
      }
      return 0xFFFFFFFFLL;
    }
  }
  if ( v23 != v21 )
  {
    v17 = v23 - v21;
    if ( v17 != sub_1E5DD0CC400(v21, 1, v23 - v21) )
      return 0xFFFFFFFFLL;
  }
  *(_BYTE *)(a1 + 113) = 1;
  v18 = -1;
  if ( v24 != &v19 )
    return v2;
  return v18;
}

