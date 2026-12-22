// RVA 0x2434F0  EA 0x1E5DCE434F0  size 241
// name sub_1E5DCE434F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCE434F0(__int128 *a1, __int64 a2, _OWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 v10; // r15
  __int64 v11; // rbp
  char *v12; // rbx
  __int64 v13; // rsi
  __int128 *v14; // r9
  char *v15; // rsi
  _OWORD *v16; // rdi
  __int128 v17; // xmm0
  __int64 v18; // rbx
  __int128 v19; // xmm0

  v5 = a5;
  if ( a4 >= a5 )
    return sub_1E5DD16B4D0(a3, a1, a2 - (_QWORD)a1);
  v10 = a4;
  do
  {
    v11 = v5 - a4;
    v12 = (char *)&a1[v10];
    v13 = a4;
    v14 = (__int128 *)v12;
    if ( v11 < a4 )
      v13 = v11;
    v5 = v11 - v13;
    v15 = &v12[16 * v13];
    while ( 1 )
    {
      v16 = a3 + 1;
      if ( *(float *)(*((_QWORD *)a1 + 1) + 52LL) <= *(float *)(*((_QWORD *)v14 + 1) + 52LL) )
        break;
      v17 = *v14++;
      *a3 = v17;
      if ( v14 == (__int128 *)v15 )
      {
        v18 = v12 - (char *)a1;
        goto LABEL_12;
      }
LABEL_10:
      ++a3;
    }
    v19 = *a1++;
    *a3 = v19;
    if ( a1 != (__int128 *)v12 )
      goto LABEL_10;
    a1 = v14;
    v18 = v15 - (char *)v14;
LABEL_12:
    sub_1E5DD16B4D0(a3 + 1, a1, v18);
    a3 = (_OWORD *)((char *)v16 + v18);
    a1 = (__int128 *)v15;
  }
  while ( a4 < v5 );
  return sub_1E5DD16B4D0(a3, a1, a2 - (_QWORD)a1);
}

