// RVA 0x4ebbb0  size 308 B  kind function
// class -
// symbol sub_1E5DD0EBBB0  category crt-stl
// body is Hex-Rays output, unmodified: 004ebbb0.c
// RVA 0x4EBBB0  EA 0x1E5DD0EBBB0  size 308
// name sub_1E5DD0EBBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBBB0(_WORD *a1, __int64 a2, char *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  _WORD *v6; // r11
  __int64 v8; // rcx
  __int64 v9; // r10
  signed __int64 v10; // r8
  __int16 v11; // ax
  __int16 v12; // ax
  __int64 v13; // rcx

  v4 = a4;
  v5 = a2;
  v6 = a1;
  if ( a4 )
  {
    if ( !a1 )
    {
LABEL_10:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v8);
      return 22;
    }
  }
  else if ( !a1 )
  {
    if ( !a2 )
      return (unsigned int)a4;
    goto LABEL_10;
  }
  if ( !a2 )
    goto LABEL_10;
  if ( a4 && !a3 )
  {
    *a1 = 0;
    goto LABEL_10;
  }
  v9 = a4;
  while ( *a1 )
  {
    ++a1;
    if ( !--a2 )
    {
      *v6 = 0;
      goto LABEL_10;
    }
  }
  LODWORD(a4) = 0;
  if ( v4 == -1 )
  {
    v10 = a3 - (char *)a1;
    do
    {
      v11 = *(_WORD *)((char *)a1 + v10);
      *a1++ = v11;
      if ( !v11 )
        break;
      --a2;
    }
    while ( a2 );
  }
  else
  {
    if ( v4 )
    {
      while ( 1 )
      {
        v12 = *(_WORD *)a3;
        a3 += 2;
        *a1++ = v12;
        if ( !v12 )
          return (unsigned int)a4;
        if ( --a2 )
        {
          if ( --v9 )
            continue;
        }
        break;
      }
    }
    if ( !v9 )
      *a1 = 0;
  }
  if ( a2 )
    return (unsigned int)a4;
  if ( v4 == -1 )
  {
    v6[v5 - 1] = 0;
    return 80;
  }
  else
  {
    *v6 = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 34;
    sub_1E5DD0C1FD4(v13);
    return 34;
  }
}

