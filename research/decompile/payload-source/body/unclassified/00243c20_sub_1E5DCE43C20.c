// RVA 0x243c20  size 332 B  kind function
// class -
// symbol sub_1E5DCE43C20  category unclassified
// body is Hex-Rays output, unmodified: 00243c20.c
// RVA 0x243C20  EA 0x1E5DCE43C20  size 332
// name sub_1E5DCE43C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE43C20(unsigned __int64 *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  _QWORD *v11; // r10
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r9
  unsigned __int64 *v15; // r9
  unsigned __int64 *result; // rax
  _QWORD *v17; // r10
  _QWORD *v18; // r11
  _QWORD *v19; // r10
  unsigned __int64 v20; // r8
  _QWORD *v21; // r9
  unsigned __int64 *v22; // r8
  _QWORD *v23; // rax

  v3 = *a1;
  v4 = a3 - a1;
  if ( v4 <= 40 )
  {
    v23 = (_QWORD *)*a2;
    if ( *a2 < v3 )
    {
      *a2 = v3;
      *a1 = (unsigned __int64)v23;
    }
    result = (unsigned __int64 *)*a3;
    if ( *a3 < *a2 )
    {
      *a3 = *a2;
      *a2 = (unsigned __int64)result;
      if ( (unsigned __int64)result < *a1 )
      {
        *a2 = *a1;
        *a1 = (unsigned __int64)result;
      }
    }
  }
  else
  {
    v5 = (v4 + 1) >> 3;
    v6 = 16 * v5;
    v7 = 8 * v5;
    v8 = a1[v5];
    if ( v8 < v3 )
    {
      a1[(unsigned __int64)v7 / 8] = v3;
      *a1 = v8;
    }
    v9 = a1[(unsigned __int64)v7 / 8];
    v10 = a1[(unsigned __int64)v6 / 8];
    if ( v10 < v9 )
    {
      a1[(unsigned __int64)v6 / 8] = v9;
      a1[(unsigned __int64)v7 / 8] = v10;
      if ( v10 < *a1 )
      {
        a1[(unsigned __int64)v7 / 8] = *a1;
        *a1 = v10;
      }
    }
    v11 = (_QWORD *)*a2;
    v12 = &a2[v7 / 0xFFFFFFFFFFFFFFF8uLL];
    v13 = a2[v7 / 0xFFFFFFFFFFFFFFF8uLL];
    if ( *a2 < v13 )
    {
      *a2 = v13;
      *v12 = (unsigned __int64)v11;
    }
    v14 = a2[(unsigned __int64)v7 / 8];
    if ( v14 < *a2 )
    {
      a2[(unsigned __int64)v7 / 8] = *a2;
      *a2 = v14;
      if ( v14 < *v12 )
      {
        *a2 = *v12;
        *v12 = v14;
      }
    }
    v15 = &a3[v6 / 0xFFFFFFFFFFFFFFF8uLL];
    result = &a3[v7 / 0xFFFFFFFFFFFFFFF8uLL];
    v17 = (_QWORD *)a3[v6 / 0xFFFFFFFFFFFFFFF8uLL];
    v18 = (_QWORD *)a3[v7 / 0xFFFFFFFFFFFFFFF8uLL];
    if ( v18 < v17 )
    {
      *result = (unsigned __int64)v17;
      *v15 = (unsigned __int64)v18;
    }
    v19 = (_QWORD *)*a3;
    if ( *a3 < *result )
    {
      *a3 = *result;
      *result = (unsigned __int64)v19;
      if ( (unsigned __int64)v19 < *v15 )
      {
        *result = *v15;
        *v15 = (unsigned __int64)v19;
      }
    }
    v20 = a1[(unsigned __int64)v7 / 8];
    v21 = (_QWORD *)*a2;
    if ( *a2 < v20 )
    {
      *a2 = v20;
      a1[(unsigned __int64)v7 / 8] = (unsigned __int64)v21;
    }
    v22 = (unsigned __int64 *)*result;
    if ( *result < *a2 )
    {
      *result = *a2;
      *a2 = (unsigned __int64)v22;
      result = (unsigned __int64 *)a1[(unsigned __int64)v7 / 8];
      if ( v22 < result )
      {
        *a2 = (unsigned __int64)result;
        a1[(unsigned __int64)v7 / 8] = (unsigned __int64)v22;
      }
    }
  }
  return result;
}

