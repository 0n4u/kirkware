// RVA 0x496d10  size 95 B  kind function
// class -
// symbol sub_1E5DD096D10  category unclassified
// body is Hex-Rays output, unmodified: 00496d10.c
// RVA 0x496D10  EA 0x1E5DD096D10  size 95
// name sub_1E5DD096D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD096D10(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v5; // r11d
  int v6; // r10d
  __int64 v7; // rcx

  result = a1;
  v5 = 1;
  do
  {
    v6 = (a4 >> --a3) & 1;
    *(_DWORD *)(result + 4LL * *(_QWORD *)(result + 32) + 48) = v6;
    v7 = v5;
    v5 = v6 + 2 * v5;
    *(_QWORD *)(result + 8LL * (*(_QWORD *)(result + 32))++ + 264) = a2 + 2 * v7;
  }
  while ( a3 );
  return result;
}

