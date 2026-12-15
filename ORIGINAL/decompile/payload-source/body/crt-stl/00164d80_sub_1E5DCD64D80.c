// RVA 0x164d80  size 703 B  kind function
// class -
// symbol sub_1E5DCD64D80  category crt-stl
// body is Hex-Rays output, unmodified: 00164d80.c
// RVA 0x164D80  EA 0x1E5DCD64D80  size 703
// name sub_1E5DCD64D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD64D80(__int64 a1, unsigned __int64 a2, char *a3, unsigned __int64 *a4, int a5, _DWORD *a6)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v9; // rdi
  bool v11; // zf
  _DWORD *v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rcx
  char v15; // al
  int v16; // ecx
  _DWORD *v17; // r15
  _WORD *v18; // rdi
  __int64 i; // rcx
  __int64 v20; // rdi
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r15d
  _BYTE *v24; // rcx
  int v25; // ecx
  __int64 v26; // rcx
  int v27; // ecx

  v6 = *a4;
  *a4 = 0;
  v9 = a2;
  sub_1E5DCD64590(a1, a2);
  v11 = *(_DWORD *)(a1 + 92) == 274;
  v12 = a6;
  *a6 = 0;
  if ( v11 )
  {
LABEL_32:
    v27 = *(_DWORD *)(a1 + 44);
    if ( !v27 )
      *v12 = 1;
    return v27 != 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        for ( ; v6; --v6 )
        {
          v13 = *(_DWORD *)(a1 + 108);
          if ( v13 >= 5 )
            break;
          ++*a4;
          v14 = v13;
          v15 = *a3++;
          *(_BYTE *)(v14 + a1 + 112) = v15;
          ++*(_DWORD *)(a1 + 108);
        }
        if ( *(_DWORD *)(a1 + 108) < 5u )
          goto LABEL_36;
        if ( *(_BYTE *)(a1 + 112) )
          return 1;
        v16 = *(unsigned __int8 *)(a1 + 116)
            | ((*(unsigned __int8 *)(a1 + 115)
              | ((*(unsigned __int8 *)(a1 + 114) | (*(unsigned __int8 *)(a1 + 113) << 8)) << 8)) << 8);
        *(_DWORD *)(a1 + 40) = -1;
        *(_DWORD *)(a1 + 44) = v16;
        *(_DWORD *)(a1 + 96) = 0;
        *(_DWORD *)(a1 + 108) = 0;
      }
      v17 = (_DWORD *)(a1 + 108);
      if ( *(_QWORD *)(a1 + 48) >= v9 )
        break;
      if ( *(_DWORD *)(a1 + 100) )
      {
        v17 = (_DWORD *)(a1 + 108);
        v18 = *(_WORD **)(a1 + 16);
        for ( i = (unsigned int)((768 << (*(_BYTE *)a1 + *(_BYTE *)(a1 + 4))) + 1846); i; --i )
          *v18++ = 1024;
        *(_DWORD *)(a1 + 88) = 1;
        *(_DWORD *)(a1 + 84) = 1;
        *(_DWORD *)(a1 + 80) = 1;
        *(_DWORD *)(a1 + 76) = 1;
        *(_DWORD *)(a1 + 72) = 0;
        *(_DWORD *)(a1 + 100) = 0;
      }
      v20 = *(unsigned int *)(a1 + 108);
      if ( (_DWORD)v20 )
      {
        v23 = 0;
        if ( (unsigned int)v20 < 0x14 )
        {
          v24 = (_BYTE *)(v20 + a1 + 112);
          do
          {
            if ( v23 >= v6 )
              break;
            LODWORD(v20) = v20 + 1;
            *v24++ = a3[v23++];
          }
          while ( (unsigned int)v20 < 0x14 );
        }
        *(_DWORD *)(a1 + 108) = v20;
        if ( (unsigned int)v20 < 0x14
          && !(unsigned int)sub_1E5DCD64730(a1, (unsigned __int8 *)(a1 + 112), (unsigned int)v20) )
        {
          *a4 += v23;
          *a6 = 3;
          return 0;
        }
        *(_QWORD *)(a1 + 32) = a1 + 112;
        if ( (unsigned int)sub_1E5DCD64650(a1, a2, a1 + 112) )
          return 1;
        v25 = *(_DWORD *)(a1 + 32) - a1 - v20;
        v9 = a2;
        v26 = v23 + v25 - 112;
        *a4 += v26;
        a3 += v26;
        v6 -= v26;
        *(_DWORD *)(a1 + 108) = 0;
      }
      else
      {
        if ( v6 < 0x14 )
        {
          if ( !(unsigned int)sub_1E5DCD64730(a1, (unsigned __int8 *)a3, v6) )
          {
            memmove((void *)(a1 + 112), a3, v6);
            *a4 += v6;
            *v17 = v6;
LABEL_36:
            *a6 = 3;
            return 0;
          }
          v21 = (unsigned __int64)a3;
        }
        else
        {
          v21 = (unsigned __int64)&a3[v6 - 20];
        }
        v9 = a2;
        *(_QWORD *)(a1 + 32) = a3;
        if ( (unsigned int)sub_1E5DCD64650(a1, a2, v21) )
          return 1;
        v22 = *(_QWORD *)(a1 + 32) - (_QWORD)a3;
        a3 = *(char **)(a1 + 32);
        *a4 += v22;
        v6 -= v22;
      }
      if ( *(_DWORD *)(a1 + 92) == 274 )
      {
        v12 = a6;
        goto LABEL_32;
      }
    }
    if ( *(_DWORD *)(a1 + 92) || *(_DWORD *)(a1 + 44) )
    {
      *a6 = 2;
      return 0;
    }
    else
    {
      *a6 = 4;
      return 0;
    }
  }
}

