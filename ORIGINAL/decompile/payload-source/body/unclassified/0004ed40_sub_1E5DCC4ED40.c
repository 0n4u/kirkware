// RVA 0x4ed40  size 217 B  kind function
// class -
// symbol sub_1E5DCC4ED40  category unclassified
// body is Hex-Rays output, unmodified: 0004ed40.c
// RVA 0x4ED40  EA 0x1E5DCC4ED40  size 217
// name sub_1E5DCC4ED40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4ED40(unsigned __int8 **a1, __int64 a2)
{
  _DWORD *v4; // rsi
  _DWORD *v5; // rdi
  unsigned __int8 *v6; // rax
  int v7; // ecx
  int v8; // edx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  sub_1E5DCC29E30((void **)a1 + 10, *((_BYTE *)a1 + 20));
  v4 = *(_DWORD **)a2;
  v5 = *(_DWORD **)(a2 + 8);
  if ( v4 == v5 )
    return 1;
  while ( 1 )
  {
    ++a1[4];
    ++a1[5];
    if ( *((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
    else
    {
      v6 = *a1;
      if ( *a1 == a1[1] )
      {
        v7 = -1;
      }
      else
      {
        v7 = *v6;
        *a1 = v6 + 1;
      }
      *((_DWORD *)a1 + 5) = v7;
    }
    if ( *((_DWORD *)a1 + 5) != -1 )
    {
      v10 = *((_DWORD *)a1 + 5);
      sub_1E5DCC4F570(a1 + 7, &v10);
    }
    v8 = *((_DWORD *)a1 + 5);
    if ( v8 == 10 )
    {
      ++a1[6];
      a1[5] = nullptr;
    }
    if ( *v4 > v8 || v8 > v4[1] )
      break;
    sub_1E5DCC29E30((void **)a1 + 10, v8);
    v4 += 2;
    if ( v4 == v5 )
      return 1;
  }
  a1[14] = "invalid string: ill-formed UTF-8 byte";
  return 0;
}

