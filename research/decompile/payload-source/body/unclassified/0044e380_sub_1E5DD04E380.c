// RVA 0x44e380  size 45 B  kind function
// class -
// symbol sub_1E5DD04E380  category unclassified
// body is Hex-Rays output, unmodified: 0044e380.c
// RVA 0x44E380  EA 0x1E5DD04E380  size 45
// name sub_1E5DD04E380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E380(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // xmm0_8
  __int64 result; // rax

  if ( a1 && a2 )
  {
    if ( a3 )
    {
      v3 = *a3;
      result = *((unsigned __int16 *)a3 + 4);
      *(_DWORD *)(a2 + 8) |= 0x20u;
      *(_QWORD *)(a2 + 210) = v3;
      *(_WORD *)(a2 + 218) = result;
    }
  }
  return result;
}

