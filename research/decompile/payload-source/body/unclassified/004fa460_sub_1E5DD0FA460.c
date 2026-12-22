// RVA 0x4fa460  size 337 B  kind function
// class -
// symbol sub_1E5DD0FA460  category unclassified
// body is Hex-Rays output, unmodified: 004fa460.c
// RVA 0x4FA460  EA 0x1E5DD0FA460  size 337
// name sub_1E5DD0FA460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA460(
        unsigned __int16 *a1,
        const void *a2,
        size_t a3,
        void *a4,
        __int64 a5,
        size_t *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  int v17; // r10d

  if ( *((_DWORD *)a1 + 1) >= 0x100u )
    return 4294967161LL;
  v12 = *a1;
  if ( !a3 )
    return 4294967162LL;
  if ( (((v12 & 0x7000) - 4096) & 0xEFFF) != 0 )
  {
    if ( (v12 & 0x4000) != 0 )
    {
      v13 = v12;
      v14 = v12 & 0xFFFFCF00;
      if ( v14 == 16896 )
      {
        if ( (unsigned int)sub_1E5DD0FBD40(8 * a3) )
          return sub_1E5DD1168F0(v17, (_DWORD)a2, v15, v16, a5, (__int64)a6, (__int64)a7);
      }
      else
      {
        if ( v14 == 16640 )
          return sub_1E5DD115E00((_DWORD)a1, (_DWORD)a2, a3, (_DWORD)a4, a5, (__int64)a6, (__int64)a7);
        if ( (v13 & 0xFFFFCFFF) == 0x4001 )
          return sub_1E5DD115390((_DWORD)a1, (_DWORD)a2, a3, (_DWORD)a4, a5, (__int64)a6, (__int64)a7);
      }
    }
    return 4294967162LL;
  }
  *a7 = 8 * a3;
  result = sub_1E5DD0FE950(*a1);
  if ( !(_DWORD)result )
  {
    memmove(a4, a2, a3);
    *a6 = a3;
    return 0;
  }
  return result;
}

