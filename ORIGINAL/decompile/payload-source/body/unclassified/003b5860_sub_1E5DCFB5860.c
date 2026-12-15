// RVA 0x3b5860  size 633 B  kind function
// class -
// symbol sub_1E5DCFB5860  category unclassified
// body is Hex-Rays output, unmodified: 003b5860.c
// RVA 0x3B5860  EA 0x1E5DCFB5860  size 633
// name sub_1E5DCFB5860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5860(unsigned __int8 **a1, unsigned __int64 a2, int a3)
{
  int v3; // ebx
  unsigned __int8 *v5; // r8
  char v6; // r12
  char v7; // r13
  int v9; // esi
  int v10; // edi
  unsigned __int8 v11; // al
  bool v12; // zf
  unsigned __int8 *v13; // r14
  int v14; // eax
  int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned __int8 *v18; // r14
  int v19; // eax
  bool v20; // sf
  unsigned int v21; // ebx
  __int64 result; // rax
  bool v24; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v25; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v5 = *a1;
  v6 = 0;
  v7 = 0;
  v25 = v5;
  v24 = 0;
  v9 = 0;
  v10 = 1;
  if ( (unsigned __int64)v5 >= a2 )
    return 0;
  v11 = *v5;
  v12 = *v5 == 45;
  if ( *v5 != 45 )
  {
    v13 = v5;
    if ( v11 != 43 )
      goto LABEL_8;
    v12 = 0;
  }
  v24 = v12;
  v25 = ++v5;
  v13 = v5;
  if ( v5 == (unsigned __int8 *)a2 )
    return 0;
  v11 = *v5;
  if ( *v5 == 45 || v11 == 43 )
    return 0;
LABEL_8:
  if ( v11 != 46 )
  {
    v14 = sub_1E5DCFB5AE0(&v25);
    v5 = v25;
    v3 = v14;
    if ( v25 == v13 )
      return 0;
    if ( v14 <= 0x7FFF )
      v3 = v14 << 16;
    else
      v6 = 1;
  }
  if ( (unsigned __int64)v5 < a2 && *v5 == 46 && (unsigned __int64)++v5 < a2 )
  {
    v15 = 13825;
    do
    {
      v16 = *v5;
      if ( (_BYTE)v16 == 32 || (unsigned __int8)v16 <= 0xDu && _bittest(&v15, v16) )
        break;
      if ( (unsigned __int8)v16 >= 0x80u )
        break;
      v17 = v16 & 0x7F;
      if ( (unsigned __int8)byte_1E5DD19D210[v17] > 9u )
        break;
      if ( v10 < 214748364 && v9 < 214748364 )
      {
        v9 = byte_1E5DD19D210[v17] + 10 * v9;
        if ( v3 || a3 <= 0 )
          v10 *= 10;
        else
          --a3;
      }
      ++v5;
    }
    while ( (unsigned __int64)v5 < a2 );
  }
  v18 = v5 + 1;
  if ( (unsigned __int64)(v5 + 1) < a2 && (*v5 == 101 || *v5 == 69) )
  {
    v25 = v5 + 1;
    v19 = sub_1E5DCFB5AE0(&v25);
    v5 = v25;
    if ( v18 == v25 )
      return 0;
    if ( v19 <= 1000 )
    {
      if ( v19 >= -1000 )
        a3 += v19;
      else
        v7 = 1;
    }
    else
    {
      v6 = 1;
    }
  }
  *a1 = v5;
  if ( !v3 && !v9 )
    return 0;
  if ( v6 )
  {
LABEL_60:
    v3 = 0x7FFFFFFF;
    goto LABEL_61;
  }
  if ( v7 )
    return 0;
  v20 = a3 < 0;
  if ( a3 > 0 )
  {
    while ( v3 < 214748364 )
    {
      v3 *= 10;
      if ( v9 < 214748364 )
      {
        v9 *= 10;
      }
      else
      {
        if ( v10 == 1 )
          goto LABEL_60;
        v10 /= 10;
      }
      v20 = --a3 < 0;
      if ( a3 <= 0 )
        goto LABEL_49;
    }
    goto LABEL_60;
  }
LABEL_49:
  if ( v20 )
  {
    do
    {
      v3 /= 10;
      if ( v10 >= 214748364 )
        v9 /= 10;
      else
        v10 *= 10;
      if ( !v3 && !v9 )
        return 0;
    }
    while ( ++a3 < 0 );
  }
  if ( v9 )
  {
    v21 = sub_1E5DCF753E0(v9, v10) + v3;
    result = -v21;
    if ( !v24 )
      return v21;
    return result;
  }
LABEL_61:
  result = (unsigned int)-v3;
  if ( !v24 )
    return (unsigned int)v3;
  return result;
}

