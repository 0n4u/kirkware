// RVA 0x402180  size 107 B  kind function
// class -
// symbol sub_1E5DD002180  category unclassified
// body is Hex-Rays output, unmodified: 00402180.c
// RVA 0x402180  EA 0x1E5DD002180  size 107
// name sub_1E5DD002180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002180(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 v7; // rax

  result = a3;
  v5 = *(__int64 **)(a2 + 8LL * a3 + 616);
  if ( v5 )
  {
    *(_QWORD *)(a2 + 8LL * a3 + 616) = 0;
    do
    {
      v6 = (__int64 *)v5[1];
      v7 = *v5;
      v5[1] = 0;
      (*(void (__fastcall **)(__int64 *, __int64))(v7 + 16))(v5, a1);
      result = off_1E5DD2F6DA0(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  return result;
}

