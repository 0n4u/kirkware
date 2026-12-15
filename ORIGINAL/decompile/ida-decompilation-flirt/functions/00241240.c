// RVA 0x241240  EA 0x1E5DCE41240  size 626
// name sub_1E5DCE41240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE41240(_QWORD *a1, _OWORD *a2, _OWORD *a3, _QWORD *a4, __int64 a5, char *Src, __int64 a7)
{
  _OWORD *v12; // rdi
  _OWORD *v13; // rbp
  char *v14; // rsi
  __int64 v15; // rax
  __int128 v16; // xmm0
  signed __int64 v17; // rsi
  __int64 v19; // rbp
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  __int64 traits; // rax
  __int64 v23; // rbp
  _OWORD *v24; // rdi
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // r14
  _OWORD *v30; // [rsp+40h] [rbp-58h]
  _QWORD v31[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v32[3]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+28h]

  if ( a5 - 1 > a7 )
  {
    v34 = a5 / 2;
    v19 = a5 / 2;
    v30 = &a2[a5 / 2];
    v20 = v30 - 1;
    if ( a2 == v30 - 1 )
    {
LABEL_12:
      v23 = v19 - 1;
    }
    else
    {
      v21 = a4[1];
      while ( 1 )
      {
        traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
                   *a4,
                   v21,
                   v20[1]);
        v21 = a4[1];
        if ( traits == v21 )
          break;
        --v19;
        v20 -= 2;
        if ( a2 == (_OWORD *)v20 )
          goto LABEL_12;
      }
      sub_1E5DCE41240((unsigned int)v31, (_DWORD)a2, (_DWORD)v20, (_DWORD)a4, v19, Src, a7);
      v20 = (_QWORD *)v31[0];
      v23 = v31[1];
    }
    v24 = &a2[a5 / 2];
    v25 = 0;
    if ( v30 == a3 )
    {
LABEL_17:
      v28 = a7;
      v29 = v25 + 1;
    }
    else
    {
      v26 = a4[1];
      while ( 1 )
      {
        v27 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
                *a4,
                v26,
                *((_QWORD *)v24 + 1));
        v26 = a4[1];
        if ( v27 != v26 )
          break;
        ++v24;
        ++v25;
        if ( v24 == a3 )
          goto LABEL_17;
      }
      v28 = a7;
      sub_1E5DCE41240((unsigned int)v32, (_DWORD)v24, (_DWORD)a3, (_DWORD)a4, a5 - v25 - v34, Src, a7);
      v29 = v32[1] + v25;
    }
    *a1 = sub_1E5DCE430E0(v20, v30, v29, Src, v28);
    a1[1] = v29 + v23;
    return a1;
  }
  else
  {
    v12 = a2 + 1;
    v13 = a2;
    v14 = Src + 16;
    for ( *(_OWORD *)Src = *a2; v12 != a3; ++v12 )
    {
      v15 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
              *a4,
              a4[1],
              *((_QWORD *)v12 + 1));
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
    v17 = v14 - Src;
    *v13 = *a3;
    memcpy(v13 + 1, Src, v17);
    *a1 = v13 + 1;
    a1[1] = a5 - (v17 >> 4);
    return a1;
  }
}

