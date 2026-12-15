// RVA 0x4fa730  size 203 B  kind function
// class -
// symbol sub_1E5DD0FA730  category unclassified
// body is Hex-Rays output, unmodified: 004fa730.c
// RVA 0x4FA730  EA 0x1E5DD0FA730  size 203
// name sub_1E5DD0FA730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA730(_WORD *a1, const void *a2, size_t a3, char *a4, size_t a5, size_t *a6)
{
  int v6; // r10d
  int v8; // r10d

  v6 = (unsigned __int16)*a1;
  if ( (*a1 & 0x7000) == 0x4000 && ((v6 & 0xFFFFCFFF) == 0x4001 || (((v6 & 0xFFFFCF00) - 16640) & 0xFFFFFEFF) == 0) )
    return sub_1E5DD0FA5C0(a2, a3, a4, a5, a6);
  if ( (v6 & 0xFFFFCFFF) == 0x4001 )
    return sub_1E5DD115230((_DWORD)a1, (_DWORD)a2, a3, (_DWORD)a4, a5, (__int64)a6);
  v8 = v6 & 0xCF00;
  if ( v8 == 16640 )
    return sub_1E5DD115C80((_DWORD)a1, (_DWORD)a2, a3, (_DWORD)a4, a5, (__int64)a6);
  if ( v8 == 16896 )
    return sub_1E5DD116500((_DWORD)a1, (_DWORD)a2, a3, (_DWORD)a4, a5, (__int64)a6);
  return 4294967162LL;
}

