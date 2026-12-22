// RVA 0x3be6f0  size 321 B  kind function
// class -
// symbol sub_1E5DCFBE6F0  category unclassified
// body is Hex-Rays output, unmodified: 003be6f0.c
// RVA 0x3BE6F0  EA 0x1E5DCFBE6F0  size 321
// name sub_1E5DCFBE6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE6F0(unsigned __int8 **a1, unsigned __int64 a2, int a3, __int64 a4, int a5)
{
  int v6; // ebp
  unsigned __int8 *v7; // rdx
  char v10; // r14
  int v11; // r13d
  int v12; // r8d
  unsigned __int8 *i; // rbx
  unsigned int v14; // ecx
  char *v15; // rsi
  int v16; // eax
  unsigned __int8 *v18; // [rsp+20h] [rbp-48h] BYREF
  char v20; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  v7 = *a1;
  if ( (unsigned __int64)*a1 >= a2 )
    goto LABEL_29;
  v10 = 0;
  if ( *v7 == 91 )
  {
    v10 = 93;
    goto LABEL_6;
  }
  if ( *v7 == 123 )
  {
    v10 = 125;
LABEL_6:
    if ( (unsigned __int64)++v7 >= a2 )
      goto LABEL_29;
  }
  v11 = a5;
  do
  {
    v12 = 13825;
    for ( i = v7; (unsigned __int64)i < a2; ++i )
    {
      v14 = *i;
      if ( (_BYTE)v14 != 32 && ((unsigned __int8)v14 > 0xDu || !_bittest(&v12, v14)) )
      {
        if ( (_BYTE)v14 != 37 )
          break;
        do
        {
          if ( *i == 13 )
            break;
          if ( *i == 10 )
            break;
          ++i;
        }
        while ( (unsigned __int64)i < a2 );
      }
    }
    v18 = i;
    v7 = i;
    if ( (unsigned __int64)i >= a2 )
      break;
    if ( *i == v10 )
    {
      v7 = i + 1;
      break;
    }
    if ( a4 )
    {
      if ( v6 >= a3 )
        break;
      v15 = (char *)(a4 + 4LL * v6);
    }
    else
    {
      v15 = &v20;
    }
    v16 = sub_1E5DCFB5860(&v18, a2, v11);
    v7 = v18;
    *(_DWORD *)v15 = v16;
    if ( i == v7 )
    {
      v6 = -1;
      break;
    }
    ++v6;
  }
  while ( v10 && (unsigned __int64)v7 < a2 );
LABEL_29:
  *a1 = v7;
  return (unsigned int)v6;
}

