// RVA 0x3e82d0  size 47 B  kind function
// class -
// symbol sub_1E5DCFE82D0  category unclassified
// body is Hex-Rays output, unmodified: 003e82d0.c
// RVA 0x3E82D0  EA 0x1E5DCFE82D0  size 47
// name sub_1E5DCFE82D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE82D0(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax

  if ( a3 )
  {
    v3 = a1 - (_QWORD)a2;
    do
    {
      v4 = *a2++;
      a2[v3 - 1] = byte_1E5DD1AEED0[v4];
      result = *(a2 - 1);
      if ( !(_BYTE)result )
        break;
      --a3;
    }
    while ( a3 );
  }
  return result;
}

