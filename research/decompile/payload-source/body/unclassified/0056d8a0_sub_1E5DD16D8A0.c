// RVA 0x56d8a0  size 87 B  kind function
// class -
// symbol sub_1E5DD16D8A0  category unclassified
// body is Hex-Rays output, unmodified: 0056d8a0.c
// RVA 0x56D8A0  EA 0x1E5DD16D8A0  size 87
// name sub_1E5DD16D8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16D8A0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi
  __int64 v5; // rsi
  __int64 result; // rax

  if ( !*(_BYTE *)(a2 + 32) )
  {
    v3 = *(_QWORD *)(a2 + 40);
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)(__int64))(a2 + 48);
      v5 = *(_QWORD *)(a2 + 80);
      do
        result = v4(v5 + (v3-- << 8) - 256);
      while ( v3 );
      *(_QWORD *)(a2 + 40) = 0;
    }
  }
  return result;
}

