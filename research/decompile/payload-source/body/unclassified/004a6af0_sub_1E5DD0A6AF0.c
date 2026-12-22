// RVA 0x4a6af0  size 477 B  kind function
// class -
// symbol sub_1E5DD0A6AF0  category unclassified
// body is Hex-Rays output, unmodified: 004a6af0.c
// RVA 0x4A6AF0  EA 0x1E5DD0A6AF0  size 477
// name sub_1E5DD0A6AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A6AF0(__int64 *a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rdi
  _OWORD *v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-79h] BYREF
  LPVOID v12; // [rsp+28h] [rbp-71h]
  char v13; // [rsp+30h] [rbp-69h]
  LPVOID v14; // [rsp+38h] [rbp-61h]
  char v15; // [rsp+40h] [rbp-59h]
  LPVOID v16; // [rsp+48h] [rbp-51h]
  __int16 v17; // [rsp+50h] [rbp-49h]
  LPVOID v18; // [rsp+58h] [rbp-41h]
  __int16 v19; // [rsp+60h] [rbp-39h]
  LPVOID v20; // [rsp+68h] [rbp-31h]
  char v21; // [rsp+70h] [rbp-29h]
  LPVOID lpMem; // [rsp+78h] [rbp-21h]
  char v23; // [rsp+80h] [rbp-19h]
  _BYTE v24[32]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v25[56]; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = sub_1E5DD09BEE4(96);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a2 + 8);
      if ( v6 )
      {
        v7 = *(char **)(v6 + 40);
        if ( !v7 )
          v7 = (char *)(v6 + 48);
      }
      else
      {
        v7 = byte_1E5DD243C45;
      }
      sub_1E5DD09FBFC(&v11, 0);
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
      if ( !v7 )
        sub_1E5DD09D6AC((__int64)"bad locale name");
      sub_1E5DD09FEE0((__int64)&v11, v7);
      v4 = 1;
      *(_DWORD *)(v5 + 8) = 0;
      *(_QWORD *)v5 = &std::ctype_unsigned_char_::vtable;
      v8 = (_OWORD *)sub_1E5DD0A0910((__int64)v24);
      *(_OWORD *)(v5 + 16) = *v8;
      *(_OWORD *)(v5 + 32) = v8[1];
      v9 = sub_1E5DD0A0080((__int64)v25);
      *(_OWORD *)(v5 + 48) = *(_OWORD *)v9;
      *(_OWORD *)(v5 + 64) = *(_OWORD *)(v9 + 16);
      *(_QWORD *)(v5 + 80) = *(_QWORD *)(v9 + 32);
      *(_DWORD *)(v5 + 88) = *(_DWORD *)(v9 + 40);
    }
    else
    {
      v5 = 0;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
    {
      sub_1E5DD09FF4C((__int64)&v11);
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
      sub_1E5DD09FC74(&v11);
    }
  }
  return 2;
}

