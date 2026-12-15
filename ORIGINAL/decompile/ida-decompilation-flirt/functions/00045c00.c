// RVA 0x45C00  EA 0x1E5DCC45C00  size 531
// name sub_1E5DCC45C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC45C00(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdi
  _OWORD *v10; // rbx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v16; // [rsp+30h] [rbp-98h] BYREF
  __int128 v17; // [rsp+40h] [rbp-88h] BYREF
  _BYTE pExceptionObject[104]; // [rsp+60h] [rbp-68h] BYREF
  const char *v19; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+10h]

  v20 = a2;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    v19 = sub_1E5DCC45A80((_BYTE *)a1);
    v15 = sub_1E5DCC48630(&v17, v14, &v19);
    sub_1E5DCC43CD0((__int64)pExceptionObject, 305, v15);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v4 = *(__int64 **)(a1 + 8);
  v5 = *v4;
  v6 = *(_QWORD *)(*v4 + 8);
  v7 = 0;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v8 = *(_QWORD *)(*v4 + 8);
    do
    {
      v6 = v8;
      if ( sub_1E5DCC2E140((_QWORD *)(v8 + 32), (_QWORD *)a2) >= 0 )
      {
        v7 = 1;
        v5 = v8;
      }
      else
      {
        v7 = 0;
        v8 += 16;
      }
      v8 = *(_QWORD *)v8;
    }
    while ( !*(_BYTE *)(v8 + 25) );
  }
  *(_QWORD *)&v17 = v6;
  DWORD2(v17) = v7;
  if ( *(_BYTE *)(v5 + 25) || sub_1E5DCC2E140((_QWORD *)a2, (_QWORD *)(v5 + 32)) < 0 )
  {
    if ( v4[1] == 0x333333333333333LL )
      unknown_libname_73();
    v9 = *v4;
    v16 = (unsigned __int64)v4;
    v10 = operator new(0x50u);
    v10[2] = 0;
    *((_QWORD *)v10 + 6) = 0;
    *((_QWORD *)v10 + 7) = 0;
    v10[2] = *(_OWORD *)a2;
    v10[3] = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *((_BYTE *)v10 + 64) = 0;
    sub_1E5DCC4A610((char *)v10 + 72, 0);
    *(_QWORD *)v10 = v9;
    *((_QWORD *)v10 + 1) = v9;
    *((_QWORD *)v10 + 2) = v9;
    *((_WORD *)v10 + 12) = 0;
    v16 = v17;
    v5 = sub_1E5DCC2E560(v4, (__int64)&v16, (__int64)v10);
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( v11 > 0xF )
  {
    v12 = *(_QWORD **)a2;
    if ( v11 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v12 = (_QWORD *)*(v12 - 1);
    }
    j_j_j__free_base(v12);
  }
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  return v5 + 64;
}

