// RVA 0x438340  size 110 B  kind function
// class -
// symbol sub_1E5DD038340  category unclassified
// body is Hex-Rays output, unmodified: 00438340.c
// RVA 0x438340  EA 0x1E5DD038340  size 110
// name sub_1E5DD038340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038340(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax

  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) )
  {
    v2 = 0;
    do
      off_1E5DD2F6DA0(*(LPVOID *)(*(_QWORD *)a1 + 8 * v2++));
    while ( v2 < *(_QWORD *)(a1 + 8) );
  }
  result = off_1E5DD2F6DA0(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  return result;
}

