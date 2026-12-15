// RVA 0x4ecd0  size 109 B  kind function
// class -
// symbol sub_1E5DCC4ECD0  category unclassified
// body is Hex-Rays output, unmodified: 0004ecd0.c
// RVA 0x4ECD0  EA 0x1E5DCC4ECD0  size 109
// name sub_1E5DCC4ECD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4ECD0(unsigned __int8 **a1)
{
  unsigned __int8 *v2; // rax
  int v3; // ecx
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  ++a1[4];
  ++a1[5];
  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
  }
  else
  {
    v2 = *a1;
    if ( *a1 == a1[1] )
    {
      v3 = -1;
    }
    else
    {
      v3 = *v2;
      *a1 = v2 + 1;
    }
    *((_DWORD *)a1 + 5) = v3;
  }
  if ( *((_DWORD *)a1 + 5) != -1 )
  {
    v5 = *((_DWORD *)a1 + 5);
    sub_1E5DCC4F570(a1 + 7, &v5);
  }
  result = *((unsigned int *)a1 + 5);
  if ( (_DWORD)result == 10 )
  {
    ++a1[6];
    a1[5] = nullptr;
  }
  return result;
}

