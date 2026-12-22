// RVA 0x4ac1c0  size 252 B  kind function
// class -
// symbol sub_1E5DD0AC1C0  category unclassified
// body is Hex-Rays output, unmodified: 004ac1c0.c
// RVA 0x4AC1C0  EA 0x1E5DD0AC1C0  size 252
// name sub_1E5DD0AC1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DD0AC1C0(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v3; // rbx
  unsigned __int8 *v4; // rsi
  unsigned __int8 *i; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  unsigned __int8 *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int8 *v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi

  sub_1E5DCC0F400((__int64)a1, a2);
  if ( *((_QWORD *)a1 + 3) <= 0xFu )
  {
    v3 = a1;
    v4 = &a1[*((_QWORD *)a1 + 2)];
  }
  else
  {
    v3 = *(unsigned __int8 **)a1;
    v4 = (unsigned __int8 *)(*((_QWORD *)a1 + 2) + *(_QWORD *)a1);
  }
  if ( v3 != v4 )
  {
    do
    {
      if ( (unsigned int)sub_1E5DD0CB390(*v3) )
        break;
      ++v3;
    }
    while ( v3 != v4 );
    if ( v3 != v4 )
    {
      for ( i = v3 + 1; i != v4; ++i )
      {
        if ( !(unsigned int)sub_1E5DD0CB390(*i) )
          *v3++ = *i;
      }
    }
  }
  v6 = v4 - v3;
  v7 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) <= 0xFu )
  {
    v8 = (unsigned __int8 *)(v3 - a1);
    v11 = v7 - (_QWORD)v8;
    if ( v11 < v6 )
      v6 = v11;
    v10 = a1;
  }
  else
  {
    v8 = &v3[-*(_QWORD *)a1];
    v9 = v7 - (_QWORD)v8;
    if ( v9 < v6 )
      v6 = v9;
    v10 = *(unsigned __int8 **)a1;
  }
  v12 = *((_QWORD *)a1 + 2) - v6;
  memmove(&v8[(_QWORD)v10], &v8[(_QWORD)v10 + v6], v12 - (_QWORD)v8 + 1);
  *((_QWORD *)a1 + 2) = v12;
  return a1;
}

