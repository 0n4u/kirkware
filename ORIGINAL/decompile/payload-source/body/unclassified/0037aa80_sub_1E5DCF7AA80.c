// RVA 0x37aa80  size 65 B  kind function
// class -
// symbol sub_1E5DCF7AA80  category unclassified
// body is Hex-Rays output, unmodified: 0037aa80.c
// RVA 0x37AA80  EA 0x1E5DCF7AA80  size 65
// name sub_1E5DCF7AA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7AA80(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( a1 && *(_QWORD *)(a1 + 32) )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( *a2 )
      result = (*(__int64 (**)(void))(v3 + 16))();
    *a2 = 0;
  }
  else
  {
    *a2 = 0;
  }
  return result;
}

