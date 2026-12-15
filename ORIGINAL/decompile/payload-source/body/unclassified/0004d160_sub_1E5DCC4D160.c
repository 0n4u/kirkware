// RVA 0x4d160  size 135 B  kind function
// class -
// symbol sub_1E5DCC4D160  category unclassified
// body is Hex-Rays output, unmodified: 0004d160.c
// RVA 0x4D160  EA 0x1E5DCC4D160  size 135
// name sub_1E5DCC4D160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4D160(unsigned __int8 **a1)
{
  unsigned int v2; // ecx
  unsigned __int8 *v3; // rax
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a1 + 5);
  do
  {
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
        v3 = *a1;
        if ( *a1 == a1[1] )
        {
          v2 = -1;
        }
        else
        {
          v2 = *v3;
          *a1 = v3 + 1;
        }
        *((_DWORD *)a1 + 5) = v2;
      }
      if ( v2 != -1 )
      {
        v5 = v2;
        sub_1E5DCC4F570(a1 + 7, &v5);
      }
      v2 = *((_DWORD *)a1 + 5);
      result = v2;
      if ( v2 != 10 )
        break;
      ++a1[6];
      a1[5] = nullptr;
    }
  }
  while ( v2 == 32 || v2 == 9 || v2 == 13 );
  return result;
}

