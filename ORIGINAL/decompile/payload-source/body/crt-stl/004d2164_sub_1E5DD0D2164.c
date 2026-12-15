// RVA 0x4d2164  size 269 B  kind function
// class -
// symbol sub_1E5DD0D2164  category crt-stl
// body is Hex-Rays output, unmodified: 004d2164.c
// RVA 0x4D2164  EA 0x1E5DD0D2164  size 269
// name sub_1E5DD0D2164
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D2164(__int64 a1)
{
  unsigned __int64 v1; // rax
  _BYTE *v2; // rdx
  _BYTE *v3; // r8
  char v4; // al
  char v5; // r8
  __int64 v6; // r8

  v2 = *(_BYTE **)(a1 + 8);
  LOBYTE(v1) = *v2;
  if ( *v2 == 73 )
  {
    LOBYTE(v1) = v2[1];
    if ( (_BYTE)v1 == 51 && v2[2] == 50 )
    {
      v1 = (unsigned __int64)(v2 + 3);
      *(_DWORD *)(a1 + 40) = 9;
    }
    else
    {
      if ( (_BYTE)v1 != 54 )
      {
        LOBYTE(v1) = v1 - 88;
        if ( (unsigned __int8)v1 <= 0x20u )
        {
          v6 = 0x120821001LL;
          if ( _bittest64(&v6, v1) )
          {
            *(_DWORD *)(a1 + 40) = 10;
            goto LABEL_30;
          }
        }
        return v1;
      }
      if ( v2[2] != 52 )
        return v1;
      v1 = (unsigned __int64)(v2 + 3);
      *(_DWORD *)(a1 + 40) = 10;
    }
LABEL_31:
    *(_QWORD *)(a1 + 8) = v1;
    return v1;
  }
  switch ( (_BYTE)v1 )
  {
    case 'L':
      *(_DWORD *)(a1 + 40) = 8;
      goto LABEL_30;
    case 'T':
      *(_DWORD *)(a1 + 40) = 11;
      goto LABEL_30;
    case 'h':
      v1 = (unsigned __int64)(v2 + 1);
      v5 = v2[1];
      if ( v5 == 104 )
        v1 = (unsigned __int64)(v2 + 2);
      *(_QWORD *)(a1 + 8) = v1;
      LODWORD(v1) = (v5 != 104) + 1;
      goto LABEL_18;
    case 'j':
      *(_DWORD *)(a1 + 40) = 5;
      goto LABEL_30;
    case 'l':
      v3 = v2 + 1;
      v4 = v2[1];
      if ( v4 == 108 )
        v3 = v2 + 2;
      *(_QWORD *)(a1 + 8) = v3;
      LODWORD(v1) = 4 - (v4 != 108);
LABEL_18:
      *(_DWORD *)(a1 + 40) = v1;
      return v1;
    case 't':
      *(_DWORD *)(a1 + 40) = 7;
      goto LABEL_30;
    case 'z':
      *(_DWORD *)(a1 + 40) = 6;
LABEL_30:
      v1 = (unsigned __int64)(v2 + 1);
      goto LABEL_31;
  }
  return v1;
}

