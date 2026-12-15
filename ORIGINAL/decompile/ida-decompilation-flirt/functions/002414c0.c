// RVA 0x2414C0  EA 0x1E5DCE414C0  size 552
// name sub_1E5DCE414C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE414C0(
        _QWORD *a1,
        char *a2,
        char *a3,
        unsigned __int8 (__fastcall *a4)(_QWORD),
        __int64 a5,
        char *Src,
        __int64 a7)
{
  char *v12; // rbx
  char *v13; // rsi
  char *v14; // rdi
  unsigned __int8 v15; // al
  __int128 v16; // xmm0
  signed __int64 v17; // rdi
  __int64 v19; // rbp
  char *v20; // rdi
  __int64 v21; // rbp
  char *v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rsi
  _QWORD v25[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+28h]
  char *v29; // [rsp+C0h] [rbp+38h]

  if ( a5 - 1 > a7 )
  {
    v28 = a5 / 2;
    v19 = a5 / 2;
    v29 = &a2[16 * (a5 / 2)];
    v20 = v29 - 16;
    if ( a2 == v29 - 16 )
    {
LABEL_11:
      v21 = v19 - 1;
    }
    else
    {
      while ( !a4(*((_QWORD *)v20 + 1)) )
      {
        --v19;
        v20 -= 16;
        if ( a2 == v20 )
          goto LABEL_11;
      }
      sub_1E5DCE414C0((unsigned int)v25, (_DWORD)a2, (_DWORD)v20, (_DWORD)a4, v19, Src, a7);
      v20 = (char *)v25[0];
      v21 = v25[1];
    }
    v22 = &a2[16 * (a5 / 2)];
    v23 = 0;
    if ( v22 == a3 )
    {
LABEL_15:
      v24 = v23 + 1;
    }
    else
    {
      while ( a4(*((_QWORD *)v22 + 1)) )
      {
        v22 += 16;
        ++v23;
        if ( v22 == a3 )
          goto LABEL_15;
      }
      sub_1E5DCE414C0((unsigned int)v26, (_DWORD)v22, (_DWORD)a3, (_DWORD)a4, a5 - v23 - v28, Src, a7);
      v24 = v26[1] + v23;
    }
    *a1 = sub_1E5DCE430E0(v20, v29, v24, Src, a7);
    a1[1] = v24 + v21;
    return a1;
  }
  else
  {
    v12 = a2 + 16;
    v13 = a2;
    v14 = Src + 16;
    for ( *(_OWORD *)Src = *(_OWORD *)a2; v12 != a3; v12 += 16 )
    {
      v15 = a4(*((_QWORD *)v12 + 1));
      v16 = *(_OWORD *)v12;
      if ( v15 )
      {
        *(_OWORD *)v13 = v16;
        v13 += 16;
      }
      else
      {
        *(_OWORD *)v14 = v16;
        v14 += 16;
      }
    }
    v17 = v14 - Src;
    *(_OWORD *)v13 = *(_OWORD *)a3;
    memcpy(v13 + 16, Src, v17);
    *a1 = v13 + 16;
    a1[1] = a5 - (v17 >> 4);
    return a1;
  }
}

