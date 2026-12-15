// RVA 0x189c10  size 297 B  kind function
// class -
// symbol sub_1E5DCD89C10  category unclassified
// body is Hex-Rays output, unmodified: 00189c10.c
// RVA 0x189C10  EA 0x1E5DCD89C10  size 297
// name sub_1E5DCD89C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD89C10(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rax
  void *v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v8[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp-18h]

  if ( qword_1E5DD76B570 )
  {
    v3 = (__int64 *)qword_1E5DD76B570;
    v4 = -1;
    do
      ++v4;
    while ( *(_BYTE *)(a1 + v4) );
    *(_QWORD *)&v7 = a1;
    *((_QWORD *)&v7 + 1) = v4;
    v5 = a2;
    if ( a2[3] > 0xFu )
      v5 = (_QWORD *)*a2;
    v9[1] = v5;
    v9[2] = a2[2];
    v9[0] = 0xC000000000000000uLL;
    v8[0] = 1;
    v8[1] = (unsigned __int64)v9;
    sub_1E5DCC1FBE0((__int64)&v10, &v7, v8);
    sub_1E5DCC384D0(v3 + 4, &v10);
    if ( v11 > 0xF )
    {
      v6 = (void *)v10;
      if ( v11 + 1 >= 0x1000 )
      {
        v6 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v6 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
  }
  std::string::_Tidy_deallocate((__int64)a2);
}

