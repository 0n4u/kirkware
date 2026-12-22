// RVA 0x391f0  size 261 B  kind function
// class -
// symbol std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 000391f0.c
// RVA 0x391F0  EA 0x1E5DCC391F0  size 261
// name std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc7(
        int a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  int v10; // eax
  char *v11; // r8
  int v12; // ecx
  char v13; // al
  __int128 v14; // xmm0
  __int64 v15; // r9
  int v16; // eax
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v19[64]; // [rsp+50h] [rbp-48h] BYREF
  char v20; // [rsp+A8h] [rbp+10h] BYREF
  char v21; // [rsp+A9h] [rbp+11h] BYREF
  char v22; // [rsp+AAh] [rbp+12h] BYREF

  v20 = 37;
  v10 = *(_DWORD *)(a4 + 24);
  if ( (v10 & 0x20) != 0 )
    v21 = 43;
  v11 = &v21;
  if ( (v10 & 0x20) != 0 )
    v11 = &v22;
  if ( (v10 & 8) != 0 )
    *v11++ = 35;
  *(_WORD *)v11 = 13897;
  v12 = v10 & 0xE00;
  v11[2] = 52;
  if ( v12 == 1024 )
  {
    v13 = 111;
  }
  else if ( v12 == 2048 )
  {
    v13 = ~(8 * v10) & 0x20 | 0x58;
  }
  else
  {
    v13 = 100;
  }
  v14 = *a3;
  v15 = a6;
  v11[3] = v13;
  v11[4] = 0;
  v18 = v14;
  v16 = sub_1E5DCC153F0((int)v19, 64, (int)&v20, v15);
  sub_1E5DCC3AE00(a1, a2, (unsigned int)&v18, a4, a5, (__int64)v19, v16);
  return a2;
}

