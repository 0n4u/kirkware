// RVA 0x415d80  size 30 B  kind function
// class -
// symbol sub_1E5DD015D80  category unclassified
// body is Hex-Rays output, unmodified: 00415d80.c
// RVA 0x415D80  EA 0x1E5DD015D80  size 30
// name sub_1E5DD015D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015D80(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      *(_QWORD *)a1 = a2;
      *(_DWORD *)(a1 + 12) = a3;
    }
  }
  return result;
}

