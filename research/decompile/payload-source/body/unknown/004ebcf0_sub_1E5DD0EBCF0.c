// RVA 0x4ebcf0  size 324 B  kind function
// class -
// symbol sub_1E5DD0EBCF0  category unknown
// body is Hex-Rays output, unmodified: 004ebcf0.c
// RVA 0x4EBCF0  EA 0x1E5DD0EBCF0  size 324
// name sub_1E5DD0EBCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBCF0(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  _WORD *v6; // r11
  __int64 v8; // rcx
  __int64 v9; // r10
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx

  v4 = a4;
  v5 = a2;
  v6 = a1;
  if ( a4 )
  {
    if ( !a1 )
    {
LABEL_11:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v8);
      return 22;
    }
  }
  else if ( !a1 )
  {
    if ( !a2 )
      return 0;
    goto LABEL_11;
  }
  if ( !a2 )
    goto LABEL_11;
  if ( !a4 )
  {
    *a1 = 0;
    return 0;
  }
  if ( !a3 )
  {
    *a1 = 0;
    goto LABEL_11;
  }
  v9 = a3 - (_QWORD)a1;
  if ( a4 == -1 )
  {
    while ( 1 )
    {
      v10 = *(_WORD *)((char *)a1 + v9);
      *a1++ = v10;
      if ( !v10 )
        break;
      if ( !--a2 )
        goto LABEL_23;
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = *(_WORD *)((char *)a1 + v9);
      v12 = a4;
      *a1++ = v11;
      if ( !v11 )
        break;
      if ( --a2 )
      {
        if ( --a4 )
          continue;
      }
      v13 = v12 - 1;
      if ( !a2 )
        v13 = v12;
      if ( !v13 )
        *a1 = 0;
LABEL_23:
      if ( !a2 )
      {
        if ( v4 == -1 )
        {
          v6[v5 - 1] = 0;
          return 80;
        }
        else
        {
          *v6 = 0;
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          sub_1E5DD0C1FD4(v14);
          return 34;
        }
      }
      return 0;
    }
  }
  return 0;
}

