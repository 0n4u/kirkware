// RVA 0x18a680  size 339 B  kind function
// class -
// symbol sub_1E5DCD8A680  category unclassified
// body is Hex-Rays output, unmodified: 0018a680.c
// RVA 0x18A680  EA 0x1E5DCD8A680  size 339
// name sub_1E5DCD8A680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8A680(__int64 a1, double a2, double a3, _QWORD *a4)
{
  __int64 *v5; // rdi
  _QWORD *v6; // rax
  void *v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v9[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v10; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp-50h]
  _QWORD v12[9]; // [rsp+70h] [rbp-48h] BYREF

  if ( qword_1E5DD76B568 )
  {
    v5 = (__int64 *)qword_1E5DD76B568;
    *(_QWORD *)&v8 = "-- Bytes: {} - Bits: {}\nnet.Receive(\"{}\", function()";
    *((_QWORD *)&v8 + 1) = 52;
    *(double *)&v12[3] = a2;
    v12[0] = 0x8000000000000000uLL;
    *(double *)&v12[4] = a3;
    v12[1] = 0x8000000000000008uLL;
    v6 = a4;
    if ( a4[3] > 0xFu )
      v6 = (_QWORD *)*a4;
    v12[5] = v6;
    v12[6] = a4[2];
    v12[2] = 0xC000000000000010uLL;
    v9[0] = 3;
    v9[1] = (unsigned __int64)v12;
    sub_1E5DCC1FBE0((__int64)&v10, &v8, v9);
    sub_1E5DCC384D0(v5 + 4, &v10);
    if ( v11 > 0xF )
    {
      v7 = (void *)v10;
      if ( v11 + 1 >= 0x1000 )
      {
        v7 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v7);
    }
  }
  std::string::_Tidy_deallocate((__int64)a4);
}

