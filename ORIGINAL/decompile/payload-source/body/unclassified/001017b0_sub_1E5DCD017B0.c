// RVA 0x1017b0  size 101 B  kind function
// class -
// symbol sub_1E5DCD017B0  category unclassified
// body is Hex-Rays output, unmodified: 001017b0.c
// RVA 0x1017B0  EA 0x1E5DCD017B0  size 101
// name sub_1E5DCD017B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD017B0(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    if ( *(_BYTE *)(v1 + 168) == 1 )
    {
      sub_1E5DCCD7560(*(_QWORD *)(*(_QWORD *)(v1 + 136) + 16LL));
      sub_1E5DCD0DB30(v1 + 136);
    }
    sub_1E5DCD130A0(v1 + 144);
    sub_1E5DCD01980(v1);
    return operator_delete((LPVOID)v1);
  }
  return result;
}

