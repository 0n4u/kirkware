// RVA 0x43dc10  size 107 B  kind function
// class -
// symbol sub_1E5DD03DC10  category unclassified
// body is Hex-Rays output, unmodified: 0043dc10.c
// RVA 0x43DC10  EA 0x1E5DD03DC10  size 107
// name sub_1E5DD03DC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03DC10(__int64 *lpMem, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rbx

  v2 = *lpMem;
  v3 = a2;
  if ( !a2 )
    v3 = lpMem[2] + *(unsigned int *)(v2 + 24);
  (*(void (__fastcall **)(__int64, __int64))(v2 + 16))(v3, lpMem[1]);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 + 8))(lpMem[2], v3, *(unsigned int *)(v2 + 32));
  (*(void (__fastcall **)(__int64, __int64))(v2 + 16))(v3, lpMem[2]);
  off_1E5DD2F6DA0(lpMem);
  return 0;
}

