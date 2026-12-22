// RVA 0x22400  EA 0x1E5DCC22400  size 546
// name sub_1E5DCC22400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC22400(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rbx
  __int64 v5; // rax
  const char *v6; // rdi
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
  _Cvtvec v24; // [rsp+88h] [rbp-1h] BYREF

  if ( a1 && !*a1 )
  {
    v4 = operator new(0x30u);
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      v6 = *(const char **)(v5 + 40);
      if ( !v6 )
        v6 = (const char *)(v5 + 48);
    }
    else
    {
      v6 = Source;
    }
    std::_Lockit::_Lockit((std::_Lockit *)v11, 0);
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
      std::_Xinvalid_argument("bad locale name");
    std::_Locinfo::_Locinfo_ctor((struct std::_Locinfo *)v11, v6);
    v4[2] = 0;
    *(_QWORD *)v4 = &std::numpunct<char>::`vftable';
    localeconv();
    Getcvt(&v24);
    *((_QWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 5) = 0;
    v7 = j__calloc_base(1u, 1u);
    if ( !v7 )
      __scrt_throw_std_bad_alloc();
    *v7 = 0;
    *((_QWORD *)v4 + 2) = v7;
    v8 = (char *)j__calloc_base(6u, 1u);
    if ( !v8 )
      __scrt_throw_std_bad_alloc();
    strcpy(v8, "false");
    *((_QWORD *)v4 + 4) = v8;
    v9 = (char *)j__calloc_base(5u, 1u);
    if ( !v9 )
      __scrt_throw_std_bad_alloc();
    strcpy(v9, "true");
    *((_QWORD *)v4 + 5) = v9;
    *((_WORD *)v4 + 12) = 11310;
    *a1 = v4;
    std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)v11);
    if ( lpMem )
      j__free_base(lpMem);
    lpMem = nullptr;
    if ( v20 )
      j__free_base(v20);
    v20 = nullptr;
    if ( v18 )
      j__free_base(v18);
    v18 = nullptr;
    if ( v16 )
      j__free_base(v16);
    v16 = nullptr;
    if ( v14 )
      j__free_base(v14);
    v14 = nullptr;
    if ( v12 )
      j__free_base(v12);
    v12 = nullptr;
    std::_Lockit::~_Lockit((std::_Lockit *)v11);
  }
  return 4;
}

