// RVA 0x88f20  size 516 B  kind function
// class -
// symbol sub_1E5DCC88F20  category unknown
// body is Hex-Rays output, unmodified: 00088f20.c
// RVA 0x88F20  EA 0x1E5DCC88F20  size 516
// name sub_1E5DCC88F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC88F20(char **a1)
{
  int v2; // eax
  char v3; // cl
  unsigned int v4; // eax
  __int64 v5; // rax
  __int64 result; // rax
  int v7; // ecx
  bool v8; // zf

  if ( *a1 == a1[2] )
  {
    v2 = -1;
    *((_BYTE *)a1 + 120) = -1;
    v3 = -1;
  }
  else
  {
    v4 = **a1;
    *((_BYTE *)a1 + 120) = **a1;
    v5 = sub_1E5DD0BDD7C("()$^.*+?[]|\\-{},:=!\n\r\b", v4);
    v3 = *((_BYTE *)a1 + 120);
    v8 = v5 == 0;
    v2 = v3;
    if ( v8 )
      v2 = 0;
  }
  *((_DWORD *)a1 + 31) = v2;
  result = v3 - 10;
  switch ( v3 )
  {
    case 10:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return result;
    case 36:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = (__int64)(*a1 + 1);
        if ( (char *)result != a1[2] && *(_BYTE *)result != 10 )
          *((_DWORD *)a1 + 31) = 0;
      }
      return result;
    case 40:
    case 41:
      v8 = ((_BYTE)a1[16] & 8) == 0;
      goto LABEL_24;
    case 42:
      if ( ((_DWORD)a1[16] & 0x4000000) != 0 )
      {
        result = sub_1E5DCC8A250(a1 + 8);
        if ( (_BYTE)result )
          *((_DWORD *)a1 + 31) = 0;
      }
      return result;
    case 43:
    case 63:
      v8 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_24;
    case 92:
      result = sub_1E5DCC89C40(a1);
      if ( (_BYTE)result )
      {
        result = (__int64)*a1;
        v7 = (*a1)[1];
        *((_BYTE *)a1 + 120) = (*a1)[1];
        *((_DWORD *)a1 + 31) = v7;
      }
      return result;
    case 94:
      if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
        return result;
      result = sub_1E5DCC8A250(a1 + 8);
      v8 = (_BYTE)result == 0;
LABEL_24:
      if ( v8 )
        *((_DWORD *)a1 + 31) = 0;
      return result;
    case 123:
    case 125:
      v8 = ((_BYTE)a1[16] & 0x10) == 0;
      goto LABEL_24;
    case 124:
      v8 = ((_BYTE)a1[16] & 2) == 0;
      goto LABEL_24;
    default:
      return (unsigned int)(v3 - 10);
  }
}

