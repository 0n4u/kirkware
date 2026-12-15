// RVA 0x2eea0  size 395 B  kind function
// class -
// symbol sub_1E5DCC2EEA0  category crt-stl
// body is Hex-Rays output, unmodified: 0002eea0.c
// RVA 0x2EEA0  EA 0x1E5DCC2EEA0  size 395
// name sub_1E5DCC2EEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2EEA0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  void *v6; // rbx
  _OWORD *v7; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-49h] BYREF
  LPVOID v10; // [rsp+28h] [rbp-41h]
  char v11; // [rsp+30h] [rbp-39h]
  LPVOID v12; // [rsp+38h] [rbp-31h]
  char v13; // [rsp+40h] [rbp-29h]
  LPVOID v14; // [rsp+48h] [rbp-21h]
  __int16 v15; // [rsp+50h] [rbp-19h]
  LPVOID v16; // [rsp+58h] [rbp-11h]
  __int16 v17; // [rsp+60h] [rbp-9h]
  LPVOID v18; // [rsp+68h] [rbp-1h]
  char v19; // [rsp+70h] [rbp+7h]
  LPVOID lpMem; // [rsp+78h] [rbp+Fh]
  char v21; // [rsp+80h] [rbp+17h]
  _BYTE v22[40]; // [rsp+88h] [rbp+1Fh] BYREF

  if ( a1 && !*a1 )
  {
    v4 = sub_1E5DD09BEE4(48);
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
    sub_1E5DD09FBFC(v9, 0);
    v10 = nullptr;
    v11 = 0;
    v12 = nullptr;
    v13 = 0;
    v14 = nullptr;
    v15 = 0;
    v16 = nullptr;
    v17 = 0;
    v18 = nullptr;
    v19 = 0;
    lpMem = nullptr;
    v21 = 0;
    if ( !v6 )
      sub_1E5DD09D6AC("bad locale name");
    sub_1E5DD09FEE0(v9, v6);
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)v4 = &std::ctype_char_::vtable;
    v7 = (_OWORD *)sub_1E5DD0A0910(v22);
    *(_OWORD *)(v4 + 16) = *v7;
    *(_OWORD *)(v4 + 32) = v7[1];
    *a1 = v4;
    sub_1E5DD09FF4C(v9);
    if ( lpMem )
      sub_1E5DD0C58E0(lpMem);
    lpMem = nullptr;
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
    if ( v10 )
      sub_1E5DD0C58E0(v10);
    v10 = nullptr;
    sub_1E5DD09FC74(v9);
  }
  return 2;
}

