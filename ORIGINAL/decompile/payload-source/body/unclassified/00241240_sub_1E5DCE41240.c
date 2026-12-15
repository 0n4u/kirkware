// RVA 0x241240  size 626 B  kind function
// class -
// symbol sub_1E5DCE41240  category unclassified
// body is Hex-Rays output, unmodified: 00241240.c
// RVA 0x241240  EA 0x1E5DCE41240  size 626
// name sub_1E5DCE41240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE41240(_QWORD *a1, _OWORD *a2, _OWORD *a3, _QWORD *a4, __int64 a5, char *a6, __int64 a7)
{
  _OWORD *v12; // rdi
  _OWORD *v13; // rbp
  char *v14; // rsi
  __int64 v15; // rax
  __int128 v16; // xmm0
  signed __int64 v17; // rsi
  __int64 v19; // rbp
  _OWORD *v20; // rsi
  __int64 v21; // rcx
  __int64 trivial_8; // rax
  __int64 v23; // rbp
  _OWORD *v24; // rdi
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r15
  int v29; // edi
  __int64 v30; // r14
  _OWORD *v31; // [rsp+40h] [rbp-58h]
  _QWORD v32[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v33[3]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v35; // [rsp+C0h] [rbp+28h]

  if ( a5 - 1 > a7 )
  {
    v35 = a5 / 2;
    v19 = a5 / 2;
    v31 = &a2[a5 / 2];
    v20 = v31 - 1;
    if ( a2 == v31 - 1 )
    {
LABEL_12:
      v23 = v19 - 1;
    }
    else
    {
      v21 = a4[1];
      while ( 1 )
      {
        trivial_8 = _std_find_trivial_8(*a4, v21, *((_QWORD *)v20 + 1));
        v21 = a4[1];
        if ( trivial_8 == v21 )
          break;
        --v19;
        if ( a2 == --v20 )
          goto LABEL_12;
      }
      sub_1E5DCE41240((unsigned int)v32, (_DWORD)a2, (_DWORD)v20, (_DWORD)a4, v19, (__int64)a6, a7);
      LODWORD(v20) = v32[0];
      v23 = v32[1];
    }
    v24 = &a2[a5 / 2];
    v25 = 0;
    if ( v31 == a3 )
    {
LABEL_17:
      v28 = a7;
      v29 = (_DWORD)v24 + 16;
      v30 = v25 + 1;
    }
    else
    {
      v26 = a4[1];
      while ( 1 )
      {
        v27 = _std_find_trivial_8(*a4, v26, *((_QWORD *)v24 + 1));
        v26 = a4[1];
        if ( v27 != v26 )
          break;
        ++v24;
        ++v25;
        if ( v24 == a3 )
          goto LABEL_17;
      }
      v28 = a7;
      sub_1E5DCE41240((unsigned int)v33, (_DWORD)v24, (_DWORD)a3, (_DWORD)a4, a5 - v25 - v35, (__int64)a6, a7);
      v30 = v33[1] + v25;
      v29 = v33[0];
    }
    *a1 = sub_1E5DCE430E0((_DWORD)v20, (_DWORD)v31, v29, (int)v35 - (int)v23, v30, (__int64)a6, v28);
    a1[1] = v30 + v23;
    return a1;
  }
  else
  {
    v12 = a2 + 1;
    v13 = a2;
    v14 = a6 + 16;
    for ( *(_OWORD *)a6 = *a2; v12 != a3; ++v12 )
    {
      v15 = _std_find_trivial_8(*a4, a4[1], *((_QWORD *)v12 + 1));
      v16 = *v12;
      if ( v15 == a4[1] )
      {
        *v13++ = v16;
      }
      else
      {
        *(_OWORD *)v14 = v16;
        v14 += 16;
      }
    }
    v17 = v14 - a6;
    *v13 = *a3;
    memmove(v13 + 1, a6, v17);
    *a1 = v13 + 1;
    a1[1] = a5 - (v17 >> 4);
    return a1;
  }
}

