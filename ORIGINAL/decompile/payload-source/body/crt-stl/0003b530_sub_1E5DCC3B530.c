// RVA 0x3b530  size 371 B  kind function
// class -
// symbol sub_1E5DCC3B530  category crt-stl
// body is Hex-Rays output, unmodified: 0003b530.c
// RVA 0x3B530  EA 0x1E5DCC3B530  size 371
// name sub_1E5DCC3B530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3B530(__int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  void *v6; // rbx
  _BYTE v8[8]; // [rsp+20h] [rbp-29h] BYREF
  LPVOID v9; // [rsp+28h] [rbp-21h]
  char v10; // [rsp+30h] [rbp-19h]
  LPVOID v11; // [rsp+38h] [rbp-11h]
  char v12; // [rsp+40h] [rbp-9h]
  LPVOID v13; // [rsp+48h] [rbp-1h]
  __int16 v14; // [rsp+50h] [rbp+7h]
  LPVOID v15; // [rsp+58h] [rbp+Fh]
  __int16 v16; // [rsp+60h] [rbp+17h]
  LPVOID v17; // [rsp+68h] [rbp+1Fh]
  char v18; // [rsp+70h] [rbp+27h]
  LPVOID lpMem; // [rsp+78h] [rbp+2Fh]
  char v20; // [rsp+80h] [rbp+37h]

  if ( a1 && !*a1 )
  {
    v4 = sub_1E5DD09BEE4(16);
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      v6 = *(void **)(v5 + 40);
      if ( !v6 )
        v6 = (void *)(v5 + 48);
    }
    else
    {
      v6 = &unk_1E5DD243C45;
    }
    sub_1E5DD09FBFC(v8, 0);
    v9 = nullptr;
    v10 = 0;
    v11 = nullptr;
    v12 = 0;
    v13 = nullptr;
    v14 = 0;
    v15 = nullptr;
    v16 = 0;
    v17 = nullptr;
    v18 = 0;
    lpMem = nullptr;
    v20 = 0;
    if ( !v6 )
      sub_1E5DD09D6AC("bad locale name");
    sub_1E5DD09FEE0(v8, v6);
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)v4 = std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vtable;
    *a1 = v4;
    sub_1E5DD09FF4C(v8);
    if ( lpMem )
      sub_1E5DD0C58E0(lpMem);
    lpMem = nullptr;
    if ( v17 )
      sub_1E5DD0C58E0(v17);
    v17 = nullptr;
    if ( v15 )
      sub_1E5DD0C58E0(v15);
    v15 = nullptr;
    if ( v13 )
      sub_1E5DD0C58E0(v13);
    v13 = nullptr;
    if ( v11 )
      sub_1E5DD0C58E0(v11);
    v11 = nullptr;
    if ( v9 )
      sub_1E5DD0C58E0(v9);
    v9 = nullptr;
    sub_1E5DD09FC74(v8);
  }
  return 4;
}

