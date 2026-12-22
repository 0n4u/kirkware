// RVA 0x43eaf0  size 124 B  kind function
// class -
// symbol sub_1E5DD03EAF0  category unclassified
// body is Hex-Rays output, unmodified: 0043eaf0.c
// RVA 0x43EAF0  EA 0x1E5DD03EAF0  size 124
// name sub_1E5DD03EAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03EAF0(__int64 a1, const void *a2, size_t a3)
{
  _BYTE *v3; // rdi

  v3 = nullptr;
  if ( a2 )
  {
    v3 = sub_1E5DCFE9670(a2, a3);
    if ( !v3 )
      return 27;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)a1 )
      (*(void (**)(void))a1)();
  }
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = sub_1E5DCFE61A0;
  *(_QWORD *)(a1 + 8) = v3;
  return 0;
}

