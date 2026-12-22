// RVA 0x8a910  size 475 B  kind function
// class -
// symbol sub_1E5DCC8A910  category crt-stl
// body is Hex-Rays output, unmodified: 0008a910.c
// RVA 0x8A910  EA 0x1E5DCC8A910  size 475
// name sub_1E5DCC8A910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8A910(__int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int128 *v5; // rax
  __int128 *v6; // rbx
  void *v7; // rcx
  _BYTE v9[8]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-51h]
  char v11; // [rsp+40h] [rbp-49h]
  LPVOID v12; // [rsp+48h] [rbp-41h]
  char v13; // [rsp+50h] [rbp-39h]
  LPVOID v14; // [rsp+58h] [rbp-31h]
  __int16 v15; // [rsp+60h] [rbp-29h]
  LPVOID v16; // [rsp+68h] [rbp-21h]
  __int16 v17; // [rsp+70h] [rbp-19h]
  LPVOID v18; // [rsp+78h] [rbp-11h]
  char v19; // [rsp+80h] [rbp-9h]
  LPVOID lpMem; // [rsp+88h] [rbp-1h]
  char v21; // [rsp+90h] [rbp+7h]
  __int128 v22; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+27h]
  _BYTE v24[24]; // [rsp+B8h] [rbp+2Fh] BYREF

  if ( a1 && !*a1 )
  {
    v4 = sub_1E5DD09BEE4(32);
    v5 = sub_1E5DCC7A360(a2, &v22);
    v6 = v5;
    if ( *((_QWORD *)v5 + 3) > 0xFu )
      v6 = *(__int128 **)v5;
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
    *(_QWORD *)v4 = &std::collate_char_::vtable;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)sub_1E5DD0A1A2C(v24);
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
    if ( v23 > 0xF )
    {
      v7 = (void *)v22;
      if ( v23 + 1 >= 0x1000 )
      {
        v7 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v7);
    }
  }
  return 1;
}

