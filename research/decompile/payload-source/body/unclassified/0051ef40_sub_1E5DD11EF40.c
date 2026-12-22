// RVA 0x51ef40  size 54 B  kind function
// class -
// symbol sub_1E5DD11EF40  category unclassified
// body is Hex-Rays output, unmodified: 0051ef40.c
// RVA 0x51EF40  EA 0x1E5DD11EF40  size 54
// name sub_1E5DD11EF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11EF40(int a1, _QWORD *a2, _QWORD *a3)
{
  _UNKNOWN **v3; // rax
  void *v5; // rcx

  v3 = &off_1E5DD211080;
  if ( !&unk_1E5DD211F88 )
    return 4294967250LL;
  while ( *((_DWORD *)v3 + 8) != a1 )
  {
    v3 += 5;
    if ( !*v3 )
      return 4294967250LL;
  }
  *a2 = *v3;
  v5 = v3[1];
  *a3 = v5;
  return 0;
}

