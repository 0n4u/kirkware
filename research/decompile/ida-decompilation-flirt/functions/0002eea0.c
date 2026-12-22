// RVA 0x2EEA0  EA 0x1E5DCC2EEA0  size 395
// name sub_1E5DCC2EEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2EEA0(_QWORD *a1, __int64 a2)
{
  char *v4; // rsi
  __int64 v5; // rcx
  const char *v6; // rbx
  _BYTE v8[8]; // [rsp+20h] [rbp-49h] BYREF
  LPVOID v9; // [rsp+28h] [rbp-41h]
  char v10; // [rsp+30h] [rbp-39h]
  LPVOID v11; // [rsp+38h] [rbp-31h]
  char v12; // [rsp+40h] [rbp-29h]
  LPVOID v13; // [rsp+48h] [rbp-21h]
  __int16 v14; // [rsp+50h] [rbp-19h]
  LPVOID v15; // [rsp+58h] [rbp-11h]
  __int16 v16; // [rsp+60h] [rbp-9h]
  LPVOID v17; // [rsp+68h] [rbp-1h]
  char v18; // [rsp+70h] [rbp+7h]
  LPVOID lpMem; // [rsp+78h] [rbp+Fh]
  char v20; // [rsp+80h] [rbp+17h]
  _Ctypevec v21; // [rsp+88h] [rbp+1Fh] BYREF

  if ( a1 && !*a1 )
  {
    v4 = (char *)operator new(0x30u);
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
    std::_Lockit::_Lockit((std::_Lockit *)v8, 0);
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
      std::_Xinvalid_argument("bad locale name");
    std::_Locinfo::_Locinfo_ctor((struct std::_Locinfo *)v8, v6);
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = &std::ctype<char>::`vftable';
    *(_Ctypevec *)(v4 + 16) = *Getctype(&v21);
    *a1 = v4;
    std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)v8);
    if ( lpMem )
      j__free_base(lpMem);
    lpMem = nullptr;
    if ( v17 )
      j__free_base(v17);
    v17 = nullptr;
    if ( v15 )
      j__free_base(v15);
    v15 = nullptr;
    if ( v13 )
      j__free_base(v13);
    v13 = nullptr;
    if ( v11 )
      j__free_base(v11);
    v11 = nullptr;
    if ( v9 )
      j__free_base(v9);
    v9 = nullptr;
    std::_Lockit::~_Lockit((std::_Lockit *)v8);
  }
  return 2;
}

