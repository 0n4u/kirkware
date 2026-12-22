// RVA 0x4a4b9c  size 188 B  kind function
// class -
// symbol sub_1E5DD0A4B9C  category unclassified
// body is Hex-Rays output, unmodified: 004a4b9c.c
// RVA 0x4A4B9C  EA 0x1E5DD0A4B9C  size 188
// name sub_1E5DD0A4B9C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A4B9C(__int64 *a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rax
  _BYTE *v7; // rdx
  _QWORD v9[14]; // [rsp+20h] [rbp-78h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = sub_1E5DD09BEE4(16);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a2 + 8);
      if ( v6 )
      {
        v7 = *(_BYTE **)(v6 + 40);
        if ( !v7 )
          v7 = (_BYTE *)(v6 + 48);
      }
      else
      {
        v7 = byte_1E5DD243C45;
      }
      sub_1E5DCC17300((__int64)v9, (__int64)v7);
      v4 = 1;
      *(_DWORD *)(v5 + 8) = 0;
      *(_QWORD *)v5 = std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vtable;
    }
    else
    {
      v5 = 0;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      sub_1E5DCC17380(v9);
  }
  return 4;
}

