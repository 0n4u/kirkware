// RVA 0x101740  size 104 B  kind function
// class -
// symbol sub_1E5DCD01740  category unclassified
// body is Hex-Rays output, unmodified: 00101740.c
// RVA 0x101740  EA 0x1E5DCD01740  size 104
// name sub_1E5DCD01740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD01740(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 168) == 1 )
    {
      sub_1E5DCCD7560(*(_QWORD *)(*(_QWORD *)(v2 + 136) + 16LL));
      sub_1E5DCD0DB30(v2 + 136);
    }
    sub_1E5DCD130A0(v2 + 144);
    sub_1E5DCD01980(v2);
    return operator_delete((LPVOID)v2);
  }
  return result;
}

