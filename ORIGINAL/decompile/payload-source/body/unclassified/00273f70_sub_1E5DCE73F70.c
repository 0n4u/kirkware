// RVA 0x273f70  size 501 B  kind function
// class -
// symbol sub_1E5DCE73F70  category unclassified
// body is Hex-Rays output, unmodified: 00273f70.c
// RVA 0x273F70  EA 0x1E5DCE73F70  size 501
// name sub_1E5DCE73F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE73F70(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  char *v5; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int128 v13; // xmm0
  char *v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rsi
  char *v17; // rdx
  __int128 v18; // xmm0
  __int64 v19; // rbx
  __int64 v20; // rax

  v5 = (char *)*a1;
  result = 0xAAAAAAAAAAAAAAABuLL;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  if ( a3 <= v8 )
  {
    v14 = (char *)a1[1];
    v15 = 0xAAAAAAAAAAAAAAABuLL * ((v14 - v5) >> 3);
    if ( a3 <= v15 )
    {
      result = 3 * a3;
      v14 = &v5[24 * a3];
      if ( a3 )
      {
        v19 = a2 + 16;
        do
        {
          v20 = *(_QWORD *)(v19 - 16);
          v19 += 24;
          *(_QWORD *)v5 = v20;
          v5 += 24;
          *((_QWORD *)v5 - 2) = *(_QWORD *)(v19 - 32);
          result = *(unsigned __int8 *)(v19 - 24);
          *(v5 - 8) = result;
          --a3;
        }
        while ( a3 );
        a1[1] = (unsigned __int64)v14;
        return result;
      }
    }
    else
    {
      for ( ; v5 != v14; v14 = (char *)a1[1] )
      {
        *(_QWORD *)v5 = *(_QWORD *)a2;
        *((_QWORD *)v5 + 1) = *(_QWORD *)(a2 + 8);
        result = *(unsigned __int8 *)(a2 + 16);
        a2 += 24;
        v5[16] = result;
        v5 += 24;
      }
      v16 = a3 - v15;
      if ( v16 )
      {
        v17 = &v14[-a2];
        do
        {
          v18 = *(_OWORD *)a2;
          a2 += 24;
          *(_OWORD *)v14 = v18;
          result = *(unsigned __int8 *)(a2 - 8);
          v14 += 24;
          v17[a2 - 8] = result;
          --v16;
        }
        while ( v16 );
      }
    }
    a1[1] = (unsigned __int64)v14;
    return result;
  }
  if ( a3 > 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v9 = v8 >> 1;
  if ( v8 <= 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v10 = v8 + v9;
    if ( v8 + v9 < a3 )
      v10 = a3;
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  if ( v5 )
  {
    sub_1E5DCE69DE0(v9, v5, v8);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC05B10(v9, v5);
  v11 = 24 * v10;
  result = operator_new(v11);
  *a1 = result;
  v12 = result;
  a1[1] = result;
  for ( a1[2] = v11 + result; a3; --a3 )
  {
    v13 = *(_OWORD *)a2;
    a2 += 24;
    *(_OWORD *)v12 = v13;
    result = *(unsigned __int8 *)(a2 - 8);
    *(_BYTE *)(v12 + 16) = result;
    v12 += 24LL;
  }
  a1[1] = v12;
  return result;
}

