// RVA 0x234ae0  size 81 B  kind function
// class -
// symbol sub_1E5DCE34AE0  category unclassified
// body is Hex-Rays output, unmodified: 00234ae0.c
// RVA 0x234AE0  EA 0x1E5DCE34AE0  size 81
// name sub_1E5DCE34AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE34AE0(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi

  v1 = *(_QWORD **)(a1 + 696);
  v2 = *(_QWORD **)(a1 + 704);
  if ( v1 == v2 )
    return 0;
  while ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 104LL))(*v1) )
  {
    if ( ++v1 == v2 )
      return 0;
  }
  return 1;
}

