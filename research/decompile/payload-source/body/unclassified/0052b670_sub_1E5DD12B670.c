// RVA 0x52b670  size 40 B  kind function
// class -
// symbol sub_1E5DD12B670  category unclassified
// body is Hex-Rays output, unmodified: 0052b670.c
// RVA 0x52B670  EA 0x1E5DD12B670  size 40
// name sub_1E5DD12B670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B670(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_1E5DD215820;
  if ( !&off_1E5DD215DB0 )
    return 0;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( !v1[1] )
      return 0;
  }
  return v1[1];
}

