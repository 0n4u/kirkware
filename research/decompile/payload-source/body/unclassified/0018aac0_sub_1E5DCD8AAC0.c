// RVA 0x18aac0  size 292 B  kind function
// class -
// symbol sub_1E5DCD8AAC0  category unclassified
// body is Hex-Rays output, unmodified: 0018aac0.c
// RVA 0x18AAC0  EA 0x1E5DCD8AAC0  size 292
// name sub_1E5DCD8AAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8AAC0(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rdi
  _QWORD *v4; // rax
  void *v5; // rcx
  __int128 v6; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v7[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v8[3]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v9; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+80h] [rbp-18h]

  if ( qword_1E5DD76B568 )
  {
    v3 = (__int64 *)qword_1E5DD76B568;
    *(_QWORD *)&v6 = "\tnet.ReadString()\n\t--> \"{}\"";
    *((_QWORD *)&v6 + 1) = 27;
    v4 = a2;
    if ( a2[3] > 0xFu )
      v4 = (_QWORD *)*a2;
    v8[1] = v4;
    v8[2] = a2[2];
    v8[0] = 0xC000000000000000uLL;
    v7[0] = 1;
    v7[1] = (unsigned __int64)v8;
    sub_1E5DCC1FBE0((__int64)&v9, &v6, v7);
    sub_1E5DCC384D0(v3 + 4, &v9);
    if ( v10 > 0xF )
    {
      v5 = (void *)v9;
      if ( v10 + 1 >= 0x1000 )
      {
        v5 = *(void **)(v9 - 8);
        if ( (unsigned __int64)(v9 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v5);
    }
  }
  std::string::_Tidy_deallocate((__int64)a2);
}

