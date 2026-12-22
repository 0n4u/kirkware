// RVA 0x2414c0  size 552 B  kind function
// class -
// symbol sub_1E5DCE414C0  category unclassified
// body is Hex-Rays output, unmodified: 002414c0.c
// RVA 0x2414C0  EA 0x1E5DCE414C0  size 552
// name sub_1E5DCE414C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE414C0(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3,
        unsigned __int8 (__fastcall *a4)(_QWORD),
        __int64 a5,
        char *a6,
        __int64 a7)
{
  _OWORD *v12; // rbx
  _OWORD *v13; // rsi
  char *v14; // rdi
  unsigned __int8 v15; // al
  __int128 v16; // xmm0
  signed __int64 v17; // rdi
  __int64 v19; // rbp
  _OWORD *v20; // rdi
  __int64 v21; // rbp
  _OWORD *v22; // rbx
  __int64 v23; // rsi
  int v24; // ebx
  __int64 v25; // rsi
  _QWORD v26[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+28h]
  _OWORD *v30; // [rsp+C0h] [rbp+38h]

  if ( a5 - 1 > a7 )
  {
    v29 = a5 / 2;
    v19 = a5 / 2;
    v30 = &a2[a5 / 2];
    v20 = v30 - 1;
    if ( a2 == v30 - 1 )
    {
LABEL_11:
      v21 = v19 - 1;
    }
    else
    {
      while ( !a4(*((_QWORD *)v20 + 1)) )
      {
        --v19;
        if ( a2 == --v20 )
          goto LABEL_11;
      }
      sub_1E5DCE414C0((unsigned int)v26, (_DWORD)a2, (_DWORD)v20, (_DWORD)a4, v19, (__int64)a6, a7);
      LODWORD(v20) = v26[0];
      v21 = v26[1];
    }
    v22 = &a2[a5 / 2];
    v23 = 0;
    if ( v22 == a3 )
    {
LABEL_15:
      v24 = (_DWORD)v22 + 16;
      v25 = v23 + 1;
    }
    else
    {
      while ( a4(*((_QWORD *)v22 + 1)) )
      {
        ++v22;
        ++v23;
        if ( v22 == a3 )
          goto LABEL_15;
      }
      sub_1E5DCE414C0((unsigned int)v27, (_DWORD)v22, (_DWORD)a3, (_DWORD)a4, a5 - v23 - v29, (__int64)a6, a7);
      v25 = v27[1] + v23;
      v24 = v27[0];
    }
    *a1 = sub_1E5DCE430E0((_DWORD)v20, (_DWORD)v30, v24, (int)v29 - (int)v21, v25, (__int64)a6, a7);
    a1[1] = v25 + v21;
    return a1;
  }
  else
  {
    v12 = a2 + 1;
    v13 = a2;
    v14 = a6 + 16;
    for ( *(_OWORD *)a6 = *a2; v12 != a3; ++v12 )
    {
      v15 = a4(*((_QWORD *)v12 + 1));
      v16 = *v12;
      if ( v15 )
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

