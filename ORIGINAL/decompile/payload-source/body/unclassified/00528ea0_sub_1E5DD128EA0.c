// RVA 0x528ea0  size 76 B  kind function
// class -
// symbol sub_1E5DD128EA0  category unclassified
// body is Hex-Rays output, unmodified: 00528ea0.c
// RVA 0x528EA0  EA 0x1E5DD128EA0  size 76
// name sub_1E5DD128EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD128EA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  bool v9; // cf

  result = 0;
  if ( a4 )
  {
    v5 = a2 - a3;
    v6 = a1 - a3;
    do
    {
      v7 = *(_QWORD *)(v5 + a3);
      a3 += 8;
      v8 = *(_QWORD *)(a3 - 8) + v7 + result;
      v9 = v8 < *(_QWORD *)(a3 - 8);
      *(_QWORD *)(v6 + a3 - 8) = v8;
      result = v9 + (unsigned __int64)(v7 + result < v7);
      --a4;
    }
    while ( a4 );
  }
  return result;
}

