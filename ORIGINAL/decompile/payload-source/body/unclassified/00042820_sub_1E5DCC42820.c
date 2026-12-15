// RVA 0x42820  size 164 B  kind function
// class -
// symbol sub_1E5DCC42820  category unclassified
// body is Hex-Rays output, unmodified: 00042820.c
// RVA 0x42820  EA 0x1E5DCC42820  size 164
// name sub_1E5DCC42820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC42820(__int64 a1, _BYTE *a2)
{
  size_t v3; // r8
  __int64 v4; // rbx
  void *v5; // r8
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h]

  *(_OWORD *)lpMem = 0;
  v8 = 0;
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] );
  std::string::string(lpMem, a2, v3);
  v4 = sub_1E5DCC45B10(a1, lpMem);
  if ( *((_QWORD *)&v8 + 1) > 0xFu )
  {
    v5 = lpMem[0];
    if ( (unsigned __int64)(*((_QWORD *)&v8 + 1) + 1LL) >= 0x1000 )
    {
      v5 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  return v4;
}

