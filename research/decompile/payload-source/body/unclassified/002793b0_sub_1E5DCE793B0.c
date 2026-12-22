// RVA 0x2793b0  size 388 B  kind function
// class -
// symbol sub_1E5DCE793B0  category unclassified
// body is Hex-Rays output, unmodified: 002793b0.c
// RVA 0x2793B0  EA 0x1E5DCE793B0  size 388
// name sub_1E5DCE793B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE793B0(_QWORD *a1)
{
  unsigned int v2; // edx
  unsigned __int8 *v3; // r8
  char v4; // al
  _QWORD *v5; // rdx
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // rcx
  _QWORD *v9; // rdx
  unsigned __int8 v10; // al
  _QWORD *v11; // rdx

  v2 = *(_DWORD *)(*a1 + 40LL);
  while ( 1 )
  {
    v3 = (unsigned __int8 *)a1[16];
    v4 = *v3;
    if ( *v3 == 105 )
    {
      v2 |= 0x100000u;
      goto LABEL_10;
    }
    if ( v4 == 109 )
    {
      v2 &= ~0x400u;
      goto LABEL_10;
    }
    if ( v4 == 115 )
    {
      v2 = v2 & 0xFFFFCFFF | 0x1000;
      goto LABEL_10;
    }
    if ( v4 != 120 )
      break;
    v2 |= 0x800u;
LABEL_10:
    a1[16] = v3 + 1;
    if ( v3 + 1 == (unsigned __int8 *)a1[15] )
    {
      v5 = (_QWORD *)a1[1];
      for ( a1[16] = v3; *(_BYTE *)(*v3 + *v5 + 4LL) != 1; a1[16] = v3 )
        --v3;
LABEL_13:
      sub_1E5DCE6E650((__int64)a1, 8u, (__int64)&v3[-a1[14]]);
      return 0;
    }
  }
  if ( v4 == 45 )
  {
    v7 = (unsigned __int8 *)a1[15];
    v8 = v3 + 1;
    a1[16] = v3 + 1;
    if ( v3 + 1 == v7 )
    {
      v9 = (_QWORD *)a1[1];
      for ( a1[16] = v3; *(_BYTE *)(*v3 + *v9 + 4LL) != 1; a1[16] = v3 )
        --v3;
    }
    else
    {
      do
      {
        v10 = *v8;
        v3 = v8;
        if ( *v8 == 105 )
        {
          v2 &= ~0x100000u;
        }
        else
        {
          switch ( v10 )
          {
            case 'm':
              v2 |= 0x400u;
              break;
            case 's':
              v2 = v2 & 0xFFFFCFFF | 0x2000;
              break;
            case 'x':
              v2 &= ~0x800u;
              break;
            default:
              return v2;
          }
        }
        a1[16] = ++v8;
      }
      while ( v8 != v7 );
      v11 = (_QWORD *)a1[1];
      for ( a1[16] = v3; *(_BYTE *)(*v3 + *v11 + 4LL) != 1; a1[16] = v3 )
        --v3;
    }
    goto LABEL_13;
  }
  return v2;
}

