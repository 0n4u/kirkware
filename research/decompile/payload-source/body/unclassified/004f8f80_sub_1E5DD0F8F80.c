// RVA 0x4f8f80  size 58 B  kind function
// class -
// symbol sub_1E5DD0F8F80  category unclassified
// body is Hex-Rays output, unmodified: 004f8f80.c
// RVA 0x4F8F80  EA 0x1E5DD0F8F80  size 58
// name sub_1E5DD0F8F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8F80(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 24) != -1 )
    {
      sub_1E5DD101AA0();
      *(_DWORD *)(a1 + 28) = 0;
      result = sub_1E5DD1016B0(a1 + 32, 800);
      *(_DWORD *)(a1 + 24) = -1;
    }
  }
  return result;
}

