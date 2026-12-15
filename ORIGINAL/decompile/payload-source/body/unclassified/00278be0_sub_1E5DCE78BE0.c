// RVA 0x278be0  size 130 B  kind function
// class -
// symbol sub_1E5DCE78BE0  category unclassified
// body is Hex-Rays output, unmodified: 00278be0.c
// RVA 0x278BE0  EA 0x1E5DCE78BE0  size 130
// name sub_1E5DCE78BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE78BE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx

  if ( a1 != a2 )
  {
    v5 = a1 + 16;
    do
    {
      *(_DWORD *)a3 = *(_DWORD *)(v5 - 16);
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(v5 - 8);
      sub_1E5DCE7AAB0(a3 + 16, v5);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(a3 + 104) = *(_QWORD *)(v5 + 88);
      a3 += 112;
      v5 += 112;
    }
    while ( v5 - 16 != a2 );
  }
  return a3;
}

