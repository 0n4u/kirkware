// RVA 0x41d0d0  size 461 B  kind function
// class -
// symbol sub_1E5DD01D0D0  category unclassified
// body is Hex-Rays output, unmodified: 0041d0d0.c
// RVA 0x41D0D0  EA 0x1E5DD01D0D0  size 461
// name sub_1E5DD01D0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D0D0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bp
  unsigned int v8; // r10d
  __int64 v9; // r11
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdi
  char v12; // al
  unsigned __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r15

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = (unsigned __int64 *)(v3 + 1856);
  v11 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v12 = *(_BYTE *)(v11 + a2);
      v13 = *v10;
      if ( v12 == 10 )
        break;
      if ( v12 != 13 )
      {
        if ( v12 == 46 )
        {
          if ( v13 == 2 )
          {
            *v10 = 3;
            goto LABEL_22;
          }
          *v10 = 0;
          if ( v13 == 3 )
          {
            v4 = 1;
            goto LABEL_22;
          }
        }
        else
        {
          *v10 = 0;
        }
LABEL_21:
        if ( !v13 )
          goto LABEL_32;
        goto LABEL_22;
      }
      if ( v13 )
      {
        v15 = 1;
        if ( v13 == 3 )
          v15 = 4;
        *v10 = v15;
LABEL_22:
        if ( v13 >= *v10 )
        {
          while ( 1 )
          {
            v16 = *(_QWORD *)(v3 + 1864);
            if ( !v16 )
              break;
            *(_QWORD *)(v3 + 1864) = v16 - 1;
            if ( !--v13 )
              goto LABEL_32;
          }
          if ( !v4 || (--v13, v13) )
          {
            result = sub_1E5DCFE71B0(a1, 1u, (__int64)"\r\n.\r\n", v13);
            v8 = result;
            if ( (_DWORD)result )
              return result;
          }
          else
          {
            v8 = 0;
          }
          v4 = 0;
          goto LABEL_31;
        }
        goto LABEL_32;
      }
      *v10 = 1;
      if ( v11 )
      {
        result = sub_1E5DCFE71B0(a1, 1u, v9 + a2, v11 - v9);
        v8 = result;
        if ( (_DWORD)result )
          return result;
LABEL_31:
        v9 = v11;
      }
LABEL_32:
      if ( ++v11 >= a3 )
        goto LABEL_33;
    }
    if ( v13 == 1 || v13 == 4 )
      *v10 = v13 + 1;
    else
      *v10 = 0;
    goto LABEL_21;
  }
LABEL_33:
  if ( *v10 == 5 )
  {
    result = sub_1E5DCFE71B0(a1, 1u, (__int64)"\r\n.\r\n", 2);
    *(_DWORD *)(a1 + 332) &= ~1u;
    *v10 = 0;
  }
  else if ( *v10 )
  {
    return 0;
  }
  else
  {
    v17 = a3 - v9;
    if ( v17 )
      return (unsigned int)sub_1E5DCFE71B0(a1, 1u, v9 + a2, v17);
    return v8;
  }
  return result;
}

