// RVA 0x3c09c0  size 404 B  kind function
// class -
// symbol sub_1E5DCFC09C0  category unclassified
// body is Hex-Rays output, unmodified: 003c09c0.c
// RVA 0x3C09C0  EA 0x1E5DCFC09C0  size 404
// name sub_1E5DCFC09C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC09C0(unsigned int *a1, int a2, int a3, int a4, __int64 a5, int a6, int a7)
{
  unsigned int *v7; // r14
  __int64 v10; // rbx
  unsigned int *v11; // rbx
  int v12; // edx
  __int64 result; // rax
  unsigned int v14; // r10d
  unsigned int v15; // edi
  int *v16; // rdx
  unsigned int v17; // r8d
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned int v21; // r8d
  unsigned int *v22; // rdx
  unsigned int v23; // ecx
  unsigned int *v24; // rcx
  int v25; // r11d
  unsigned int *v26; // rbx
  unsigned int v27; // r9d
  unsigned int i; // r10d
  int v29; // eax
  int v30; // edx

  v7 = a1 + 258;
  v10 = 387;
  if ( !a7 )
  {
    v7 = a1;
    v10 = 129;
  }
  v11 = &a1[v10];
  *v7 = 0;
  *v11 = 0;
  sub_1E5DCFC0B60((_DWORD)a1, 0, a2, a3, (__int64)v7, (__int64)v11);
  LOBYTE(v12) = 1;
  result = sub_1E5DCFC0B60((_DWORD)a1, v12, a4, a5, (__int64)v7, (__int64)v11);
  v14 = *v7;
  v15 = *v11;
  if ( *v7 )
  {
    v16 = (int *)(v7 + 1);
    v17 = *v7;
    do
    {
      if ( v17 > 1 )
      {
        result = (unsigned int)(v16[8] - *v16);
        if ( v16[1] > (int)result )
          v16[1] = result;
      }
      v18 = *v16;
      v16[3] = *v16;
      v16[2] = v16[1] + v18;
      v16 += 8;
      --v17;
    }
    while ( v17 );
  }
  v19 = 388;
  if ( v15 )
  {
    v20 = 388;
    v21 = v15;
    if ( !a7 )
      v20 = 130;
    v22 = &a1[v20];
    do
    {
      if ( v21 > 1 )
      {
        result = *v22 - v22[8];
        if ( (int)v22[1] < (int)result )
          v22[1] = result;
      }
      v23 = *v22;
      v22[2] = *v22;
      v22[3] = v22[1] + v23;
      v22 += 8;
      --v21;
    }
    while ( v21 );
  }
  v24 = v7 + 1;
  v25 = 1;
  if ( !a7 )
    v19 = 130;
  v26 = &a1[v19];
  do
  {
    if ( v14 )
    {
      v24[3] -= a6;
      v27 = v24[2];
      for ( i = v14 - 1; i; --i )
      {
        v29 = (int)(v24[11] - v27) / 2;
        v30 = v29 + v27;
        if ( v29 >= a6 )
        {
          v29 = a6;
          v30 = v24[11] - a6;
        }
        v24[11] = v30;
        v24[2] = v27 + v29;
        v24 += 8;
        v27 = v24[2];
      }
      result = v27 + a6;
      v24[2] = result;
    }
    --v25;
    v14 = v15;
    v24 = v26;
  }
  while ( v25 >= 0 );
  return result;
}

