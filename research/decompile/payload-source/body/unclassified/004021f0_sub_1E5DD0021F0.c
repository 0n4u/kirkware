// RVA 0x4021f0  size 106 B  kind function
// class -
// symbol sub_1E5DD0021F0  category unclassified
// body is Hex-Rays output, unmodified: 004021f0.c
// RVA 0x4021F0  EA 0x1E5DD0021F0  size 106
// name sub_1E5DD0021F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0021F0(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rdi
  __int64 v5; // rax
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = nullptr;
    do
    {
      v4 = (__int64 *)v2[1];
      v5 = *v2;
      v2[1] = 0;
      (*(void (__fastcall **)(__int64 *, __int64))(v5 + 16))(v2, a2);
      result = off_1E5DD2F6DA0(v2);
      v2 = v4;
    }
    while ( v4 );
  }
  return result;
}

