// RVA 0x265d80  size 40 B  kind function
// class -
// symbol sub_1E5DCE65D80  category unclassified
// body is Hex-Rays output, unmodified: 00265d80.c
// RVA 0x265D80  EA 0x1E5DCE65D80  size 40
// name sub_1E5DCE65D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE65D80(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
      *a1 = 0;
  }
}

