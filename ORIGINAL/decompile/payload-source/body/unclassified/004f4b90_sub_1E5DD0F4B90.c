// RVA 0x4f4b90  size 143 B  kind function
// class -
// symbol sub_1E5DD0F4B90  category unclassified
// body is Hex-Rays output, unmodified: 004f4b90.c
// RVA 0x4F4B90  EA 0x1E5DD0F4B90  size 143
// name sub_1E5DD0F4B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F4B90(_BYTE *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdx
  int v6; // ecx
  __int64 result; // rax
  unsigned __int64 i; // r8
  char v10; // cl
  char v11; // cl
  __int64 v12; // rdx

  v5 = *(_QWORD *)(a3 + 440);
  v6 = 50462976;
  *(_DWORD *)(a3 + 452) = 50462976;
  result = 1;
  do
  {
    v6 += 67372036;
    *(_DWORD *)(a3 + 4 * result++ + 452) = v6;
  }
  while ( result <= v5 );
  for ( i = 0; a2; --a2 )
  {
    result = (unsigned __int8)*a1;
    i |= result;
    v10 = *(_BYTE *)(result + a3 + 452);
    *a1 = v10;
    *(_BYTE *)(a3 + 451) = v10;
    do
    {
      v11 = *(_BYTE *)(a3 + result + 451);
      v12 = result--;
      *(_BYTE *)(v12 + a3 + 452) = v11;
    }
    while ( result >= 0 );
    ++a1;
  }
  *(_QWORD *)(a3 + 440) = i >> 2;
  return result;
}

