// RVA 0x3c0560  size 126 B  kind function
// class -
// symbol sub_1E5DCFC0560  category unclassified
// body is Hex-Rays output, unmodified: 003c0560.c
// RVA 0x3C0560  EA 0x1E5DCFC0560  size 126
// name sub_1E5DCFC0560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0560(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 i; // rbx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  for ( i = *(_QWORD *)(a1 + 8); v2; --v2 )
  {
    sub_1E5DCF7CD10(a2, *(_QWORD *)(i + 8));
    *(_QWORD *)(i + 8) = 0;
    *(_QWORD *)i = 0;
    *(_DWORD *)(i + 16) = 0;
    i += 24;
  }
  result = sub_1E5DCF7CD10(a2, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0;
  return result;
}

