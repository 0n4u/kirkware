// RVA 0x2eee00  size 429 B  kind function
// class -
// symbol sub_1E5DCEEEE00  category unclassified
// body is Hex-Rays output, unmodified: 002eee00.c
// RVA 0x2EEE00  EA 0x1E5DCEEEE00  size 429
// name sub_1E5DCEEEE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEEE00(__int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  _BYTE *v6; // rbx
  LPVOID *v7; // r14
  void *v8; // rbx
  char v10; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-21h] BYREF
  LPVOID v12; // [rsp+30h] [rbp-19h]
  char v13; // [rsp+38h] [rbp-11h]
  LPVOID v14; // [rsp+40h] [rbp-9h]
  char v15; // [rsp+48h] [rbp-1h]
  LPVOID v16; // [rsp+50h] [rbp+7h]
  __int16 v17; // [rsp+58h] [rbp+Fh]
  LPVOID v18; // [rsp+60h] [rbp+17h]
  __int16 v19; // [rsp+68h] [rbp+1Fh]
  LPVOID v20; // [rsp+70h] [rbp+27h]
  char v21; // [rsp+78h] [rbp+2Fh]
  LPVOID lpMem; // [rsp+80h] [rbp+37h]
  char v23; // [rsp+88h] [rbp+3Fh]

  if ( a1 && !*a1 )
  {
    v4 = sub_1E5DD09BEE4(24);
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      v6 = *(_BYTE **)(v5 + 40);
      if ( !v6 )
        v6 = (_BYTE *)(v5 + 48);
    }
    else
    {
      v6 = byte_1E5DD243C45;
    }
    sub_1E5DD09FBFC(v11, 0);
    v12 = nullptr;
    v13 = 0;
    v14 = nullptr;
    v15 = 0;
    v16 = nullptr;
    v17 = 0;
    v18 = nullptr;
    v19 = 0;
    v20 = nullptr;
    v21 = 0;
    lpMem = nullptr;
    v23 = 0;
    if ( !v6 )
      sub_1E5DD09D6AC("bad locale name");
    sub_1E5DD09FEE0(v11, v6);
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)v4 = &std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vtable;
    v7 = (LPVOID *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0;
    v8 = (void *)sub_1E5DD0D310C();
    if ( (char *)(v4 + 16) != &v10 )
    {
      sub_1E5DD0C58E0(*v7);
      *v7 = v8;
      v8 = nullptr;
    }
    sub_1E5DD0C58E0(v8);
    *a1 = v4;
    sub_1E5DD09FF4C(v11);
    if ( lpMem )
      sub_1E5DD0C58E0(lpMem);
    lpMem = nullptr;
    if ( v20 )
      sub_1E5DD0C58E0(v20);
    v20 = nullptr;
    if ( v18 )
      sub_1E5DD0C58E0(v18);
    v18 = nullptr;
    if ( v16 )
      sub_1E5DD0C58E0(v16);
    v16 = nullptr;
    if ( v14 )
      sub_1E5DD0C58E0(v14);
    v14 = nullptr;
    if ( v12 )
      sub_1E5DD0C58E0(v12);
    v12 = nullptr;
    sub_1E5DD09FC74(v11);
  }
  return 5;
}

