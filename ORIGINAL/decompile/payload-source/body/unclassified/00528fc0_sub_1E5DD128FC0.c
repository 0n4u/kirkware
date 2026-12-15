// RVA 0x528fc0  size 76 B  kind function
// class -
// symbol sub_1E5DD128FC0  category unclassified
// body is Hex-Rays output, unmodified: 00528fc0.c
// RVA 0x528FC0  EA 0x1E5DD128FC0  size 76
// name sub_1E5DD128FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD128FC0(char *a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  signed __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 result; // rax

  v4 = a3;
  if ( a1 != a2 && a3 )
  {
    v5 = a2 - a1;
    do
    {
      v6 = *(_QWORD *)&a1[v5];
      v7 = *(_QWORD *)a1;
      a1 += 8;
      result = ~(a4 ^ qword_1E5DD3E8AB8) & v7;
      *((_QWORD *)a1 - 1) = result | a4 & v6;
      --v4;
    }
    while ( v4 );
  }
  return result;
}

