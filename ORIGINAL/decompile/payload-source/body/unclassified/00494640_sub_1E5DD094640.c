// RVA 0x494640  size 344 B  kind function
// class -
// symbol sub_1E5DD094640  category unclassified
// body is Hex-Rays output, unmodified: 00494640.c
// RVA 0x494640  EA 0x1E5DD094640  size 344
// name sub_1E5DD094640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094640(__int64 *a1, _QWORD *a2, __int64 a3, unsigned __int64 *a4, unsigned __int64 a5)
{
  unsigned int v5; // r10d
  _BYTE *v8; // r11
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbx
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  char v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rbp
  bool v19; // zf
  unsigned __int64 v20; // rdi
  char v21; // r9
  char v22; // cl
  unsigned __int64 v23; // rdx
  _BYTE v25[40]; // [rsp+0h] [rbp-28h] BYREF

  v5 = 0;
  v8 = a2;
  if ( a2 )
  {
    v13 = *a2;
    if ( *a2 )
    {
      if ( v13 >= 9 )
        return 11;
    }
    else
    {
      *a1 = 0;
    }
    v12 = *a1;
    if ( !((unsigned __int64)*a1 >> (7 * (unsigned __int8)v13)) )
    {
      v10 = *a4;
      v11 = a5;
      if ( *a4 >= a5 )
        return 10;
      goto LABEL_4;
    }
    return 11;
  }
  v10 = *a4;
  v8 = v25;
  v11 = a5;
  *a1 = 0;
  if ( v10 >= a5 )
    return 9;
  v12 = 0;
  v13 = 0;
LABEL_4:
  v14 = *(_BYTE *)(v10 + a3);
  v15 = v10 + 1;
  v16 = v13 + 1;
  *a4 = v15;
  *(_QWORD *)v8 = v13 + 1;
  v17 = v13 + 1;
  v18 = ((unsigned __int64)(v14 & 0x7F) << (7 * (unsigned __int8)v13)) + v12;
  *a1 = v18;
  v19 = v14 == 0;
  if ( v14 < 0 )
  {
    v20 = v13 + 1;
    while ( v16 != 9 )
    {
      if ( v15 >= v11 )
      {
        if ( v8 == v25 )
          return 9;
        return v5;
      }
      v21 = *(_BYTE *)(v15 + a3);
      ++v15;
      v22 = 7 * v20;
      v16 = v20 + 1;
      *a4 = v15;
      *(_QWORD *)v8 = v20 + 1;
      v20 = v16;
      v23 = (unsigned __int64)(v21 & 0x7F) << v22;
      v17 = v16;
      v18 += v23;
      *a1 = v18;
      if ( v21 >= 0 )
      {
        v19 = v21 == 0;
        goto LABEL_10;
      }
    }
    return 9;
  }
LABEL_10:
  if ( v19 && v17 > 1 )
    return 9;
  LOBYTE(v5) = v8 != v25;
  return v5;
}

