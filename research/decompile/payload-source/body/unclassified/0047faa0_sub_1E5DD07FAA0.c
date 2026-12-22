// RVA 0x47faa0  size 68 B  kind function
// class -
// symbol sub_1E5DD07FAA0  category unclassified
// body is Hex-Rays output, unmodified: 0047faa0.c
// RVA 0x47FAA0  EA 0x1E5DD07FAA0  size 68
// name sub_1E5DD07FAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07FAA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64); // r9
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 88);
  if ( !v3 )
    return 0;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v3 + 64);
  if ( !v5 )
    return 0;
  result = v5(a1, a2, a3 - a2);
  if ( (_DWORD)result == -1 )
  {
    *(_QWORD *)(a1 + 32) = "Span callback error in on_chunk_extension_value";
    return 24;
  }
  return result;
}

