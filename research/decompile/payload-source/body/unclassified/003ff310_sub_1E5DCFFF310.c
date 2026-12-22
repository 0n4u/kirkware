// RVA 0x3ff310  size 297 B  kind function
// class -
// symbol sub_1E5DCFFF310  category unclassified
// body is Hex-Rays output, unmodified: 003ff310.c
// RVA 0x3FF310  EA 0x1E5DCFFF310  size 297
// name sub_1E5DCFFF310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF310(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int8 v6; // r15
  unsigned __int64 v8; // rbp
  signed __int64 v10; // rcx
  __int64 result; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // rbp

  v6 = 0;
  v8 = a3;
  *a5 = 0;
  v10 = *(_QWORD *)(a1 + 800);
  if ( v10 && (__int64)(a3 - a4) > v10 )
    v8 = v10 + a4;
  if ( *(_BYTE *)(a1 + 478) && (sub_1E5DCFE8980(a1 + 360) || sub_1E5DCFE89D0((_QWORD *)(a1 + 360)) == v8) )
    v6 = 1;
  result = sub_1E5DD033640(a1, a2, v8, v6, (__int64)a5);
  if ( !(_DWORD)result )
  {
    if ( v6 && v8 == *a5 )
      *(_BYTE *)(a1 + 479) = 1;
    v12 = *a5;
    if ( *a5 )
    {
      if ( a4 )
      {
        if ( a4 < v12 )
          v12 = a4;
        sub_1E5DCFE8FC0(a1, 2u, a2, v12);
      }
      if ( *a5 > a4 )
      {
        v13 = *a5 - a4;
        sub_1E5DCFE8FC0(a1, 4u, a2 + a4, v13);
        *(_QWORD *)(a1 + 280) += v13;
        sub_1E5DD0070E0(a1, *(_QWORD *)(a1 + 280));
      }
      return 0;
    }
  }
  return result;
}

