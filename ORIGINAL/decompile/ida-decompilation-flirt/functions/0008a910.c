// RVA 0x8A910  EA 0x1E5DCC8A910  size 475
// name sub_1E5DCC8A910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8A910(_Collvec **a1, __int64 a2)
{
  _Collvec *v4; // rsi
  __int128 *v5; // rax
  const char *v6; // rbx
  void *v7; // rcx
  char v9[8]; // [rsp+30h] [rbp-59h] BYREF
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
  _Collvec v24; // [rsp+B8h] [rbp+2Fh] BYREF

  if ( a1 && !*a1 )
  {
    v4 = (_Collvec *)operator new(0x20u);
    v5 = sub_1E5DCC7A360(a2, &v22);
    v6 = (const char *)v5;
    if ( *((_QWORD *)v5 + 3) > 0xFu )
      v6 = *(const char **)v5;
    std::_Lockit::_Lockit((std::_Lockit *)v9, 0);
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
      std::_Xinvalid_argument("bad locale name");
    std::_Locinfo::_Locinfo_ctor((struct std::_Locinfo *)v9, v6);
    LODWORD(v4->_LocaleName) = 0;
    *(_QWORD *)&v4->_Page = &std::collate<char>::`vftable';
    v4[1] = *Getcoll(&v24);
    *a1 = v4;
    std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)v9);
    if ( lpMem )
      j__free_base(lpMem);
    lpMem = nullptr;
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
    if ( v10 )
      j__free_base(v10);
    v10 = nullptr;
    std::_Lockit::~_Lockit((std::_Lockit *)v9);
    if ( v23 > 0xF )
    {
      v7 = (void *)v22;
      if ( v23 + 1 >= 0x1000 )
      {
        v7 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v7 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v7);
    }
  }
  return 1;
}

