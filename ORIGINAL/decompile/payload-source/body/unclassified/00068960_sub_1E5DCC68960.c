// RVA 0x68960  size 705 B  kind function
// class -
// symbol sub_1E5DCC68960  category unclassified
// body is Hex-Rays output, unmodified: 00068960.c
// RVA 0x68960  EA 0x1E5DCC68960  size 705
// name sub_1E5DCC68960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC68960(__int64 a1)
{
  int v2; // ebx
  HANDLE Thread; // rax
  void *v4; // rcx
  __int128 *v6; // rdx
  __int64 v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-1B8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-1A8h]
  int v12; // [rsp+5Ch] [rbp-18Ch]
  __int64 v13[2]; // [rsp+60h] [rbp-188h] BYREF
  _QWORD v14[12]; // [rsp+70h] [rbp-178h] BYREF
  _QWORD v15[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v16; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE v17[232]; // [rsp+F8h] [rbp-F0h] BYREF
  _DWORD *v18; // [rsp+1F8h] [rbp+10h]

  sub_1E5DCC557E0(&v10, a1, 1u);
  if ( sub_1E5DCC55CF0(a1, 2u) )
  {
    v2 = sub_1E5DCC53060(a1, 2);
    v18 = (_DWORD *)sub_1E5DD09BEE4(48);
    *(_QWORD *)v18 = a1;
    v18[2] = v2;
    *((_OWORD *)v18 + 1) = 0;
    *((_QWORD *)v18 + 4) = 0;
    *((_QWORD *)v18 + 5) = 0;
    *((_OWORD *)v18 + 1) = v10;
    *((_OWORD *)v18 + 2) = v11;
    *(_QWORD *)&v11 = 0;
    *((_QWORD *)&v11 + 1) = 15;
    LOBYTE(v10) = 0;
    Thread = CreateThread(nullptr, 0, sub_1E5DCC68F90, v18, 0, nullptr);
    if ( Thread )
      CloseHandle(Thread);
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
    {
      v4 = (void *)v10;
      if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) >= 0x1000 )
      {
        v4 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v4 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v4);
    }
    return 0;
  }
  else
  {
    sub_1E5DCC36CE0((__int64)&v16);
    sub_1E5DCC668E0((__int64)v13, (__int64)&v16, 1);
    v6 = &v10;
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
      v6 = (__int128 *)v10;
    sub_1E5DCC37980(v13, v6, v11);
    *(__int64 *)((char *)v13 + *(int *)(v13[0] + 4)) = (__int64)&bxz::ostream::vtable;
    *(int *)((char *)&v12 + *(int *)(v13[0] + 4)) = *(_DWORD *)(v13[0] + 4) - 16;
    v7 = v13[0];
    v8 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v14[7] + *(int *)(v13[0] + 4));
    if ( v8 )
    {
      (**v8)(v8, 1);
      v7 = v13[0];
    }
    *(__int64 *)((char *)v13 + *(int *)(v7 + 4)) = (__int64)&std::basic_ostream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v12 + *(int *)(v13[0] + 4)) = *(_DWORD *)(v13[0] + 4) - 16;
    v14[0] = &std::ios_base::vtable;
    sub_1E5DD0A07C4(v14);
    sub_1E5DCC39A80((__int64)v17, (__int64)v15);
    sub_1E5DCC55850(a1, v15);
    sub_1E5DCC30000(&v16);
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
    {
      v9 = (void *)v10;
      if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    *(_QWORD *)&v11 = 0;
    *((_QWORD *)&v11 + 1) = 15;
    LOBYTE(v10) = 0;
    return 1;
  }
}

