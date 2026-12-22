// RVA 0x22400  size 546 B  kind function
// class -
// symbol sub_1E5DCC22400  category unclassified
// body is Hex-Rays output, unmodified: 00022400.c
// RVA 0x22400  EA 0x1E5DCC22400  size 546
// name sub_1E5DCC22400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC22400(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  void *v6; // rdi
  _BYTE *v7; // rax
  char *v8; // rax
  char *v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-69h] BYREF
  LPVOID v12; // [rsp+28h] [rbp-61h]
  char v13; // [rsp+30h] [rbp-59h]
  LPVOID v14; // [rsp+38h] [rbp-51h]
  char v15; // [rsp+40h] [rbp-49h]
  LPVOID v16; // [rsp+48h] [rbp-41h]
  __int16 v17; // [rsp+50h] [rbp-39h]
  LPVOID v18; // [rsp+58h] [rbp-31h]
  __int16 v19; // [rsp+60h] [rbp-29h]
  LPVOID v20; // [rsp+68h] [rbp-21h]
  char v21; // [rsp+70h] [rbp-19h]
  LPVOID lpMem; // [rsp+78h] [rbp-11h]
  char v23; // [rsp+80h] [rbp-9h]
  _BYTE v24[88]; // [rsp+88h] [rbp-1h] BYREF

  if ( !a1 || *a1 )
    return 4;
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
LABEL_26:
    sub_1E5DD09D6AC("bad locale name");
  sub_1E5DD09FEE0(v11, v6);
  *(_DWORD *)(v4 + 8) = 0;
  *(_QWORD *)v4 = &std::numpunct_char_::vtable;
  sub_1E5DD0C587C();
  sub_1E5DD0A0080(v24);
  *(_QWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = 0;
  *(_QWORD *)(v4 + 40) = 0;
  v7 = (_BYTE *)sub_1E5DD0C5850(1);
  if ( !v7 )
  {
    sub_1E5DD09CFE8();
    __debugbreak();
  }
  *v7 = 0;
  *(_QWORD *)(v4 + 16) = v7;
  v8 = (char *)sub_1E5DD0C5850(6);
  if ( !v8 )
  {
    sub_1E5DD09CFE8();
    JUMPOUT(0x1E5DCC22621LL);
  }
  strcpy(v8, "false");
  *(_QWORD *)(v4 + 32) = v8;
  v9 = (char *)sub_1E5DD0C5850(5);
  if ( !v9 )
  {
    sub_1E5DD09CFE8();
    goto LABEL_26;
  }
  strcpy(v9, "true");
  *(_QWORD *)(v4 + 40) = v9;
  *(_WORD *)(v4 + 24) = 11310;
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
  return 4;
}

