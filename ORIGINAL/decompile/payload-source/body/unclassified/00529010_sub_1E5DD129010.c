// RVA 0x529010  size 96 B  kind function
// class -
// symbol sub_1E5DD129010  category unclassified
// body is Hex-Rays output, unmodified: 00529010.c
// RVA 0x529010  EA 0x1E5DD129010  size 96
// name sub_1E5DD129010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD129010(char *a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  signed __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 result; // rax

  v4 = a3;
  if ( a1 != a2 && a3 )
  {
    v5 = a1 - a2;
    do
    {
      v6 = *(_QWORD *)a2;
      v7 = *(_QWORD *)&a2[v5];
      a2 += 8;
      *(_QWORD *)&a2[v5 - 8] = *(_QWORD *)&a2[v5 - 8] & ~(a4 ^ qword_1E5DD3E8AB8) | a4 & v6;
      result = ~(a4 ^ qword_1E5DD3E8AB8);
      *((_QWORD *)a2 - 1) = a4 & v7 | result & *((_QWORD *)a2 - 1);
      --v4;
    }
    while ( v4 );
  }
  return result;
}

