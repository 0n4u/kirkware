// RVA 0xe2a10  size 231 B  kind function
// class -
// symbol sub_1E5DCCE2A10  category unclassified
// body is Hex-Rays output, unmodified: 000e2a10.c
// RVA 0xE2A10  EA 0x1E5DCCE2A10  size 231
// name sub_1E5DCCE2A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2A10(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  size_t v5; // r9
  __int128 *v7; // rdx
  void *v8; // rcx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = v3 + 224;
  if ( !*(_BYTE *)(v3 + 192) )
    v4 = v3;
  v5 = a3 + *(_QWORD *)(v3 + 184);
  if ( v5 >= *(_QWORD *)(v3 + 304) )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(v3 + 184) = v5;
  v9 = 0;
  v10 = 0;
  std::string::string(&v9, a2, a3);
  v7 = &v9;
  if ( *((_QWORD *)&v10 + 1) > 0xFu )
    v7 = (__int128 *)v9;
  sub_1E5DCC2A7F0((void **)(*(_QWORD *)(v4 + 16) - 40LL), v7, v10);
  if ( *((_QWORD *)&v10 + 1) > 0xFu )
  {
    v8 = (void *)v9;
    if ( (unsigned __int64)(*((_QWORD *)&v10 + 1) + 1LL) >= 0x1000 )
    {
      v8 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  return 0;
}

