// RVA 0xeb590  size 641 B  kind function
// class -
// symbol sub_1E5DCCEB590  category unclassified
// body is Hex-Rays output, unmodified: 000eb590.c
// RVA 0xEB590  EA 0x1E5DCCEB590  size 641
// name sub_1E5DCCEB590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEB590(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  char v4; // [rsp+23h] [rbp-205h] BYREF
  BOOL v5; // [rsp+24h] [rbp-204h]
  _QWORD *v6; // [rsp+28h] [rbp-200h]
  _QWORD *v7; // [rsp+30h] [rbp-1F8h]
  _QWORD *v8; // [rsp+38h] [rbp-1F0h]
  _QWORD *v9; // [rsp+40h] [rbp-1E8h]
  __int64 v10; // [rsp+48h] [rbp-1E0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1D8h]
  __int64 v12; // [rsp+58h] [rbp-1D0h]
  _BYTE *v13; // [rsp+60h] [rbp-1C8h]
  __int128 *v14; // [rsp+68h] [rbp-1C0h]
  __int64 v15; // [rsp+70h] [rbp-1B8h] BYREF
  _BYTE v16[8]; // [rsp+78h] [rbp-1B0h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v19[32]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-148h] BYREF
  int v21; // [rsp+F0h] [rbp-138h]
  _BYTE v22[32]; // [rsp+F8h] [rbp-130h] BYREF
  _BYTE v23[24]; // [rsp+118h] [rbp-110h] BYREF
  _BYTE v24[176]; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v25[72]; // [rsp+1E0h] [rbp-48h] BYREF

  sub_1E5DCC29AA0(&v10, (__int64)&unk_1E5DD2F9F50);
  v7 = qword_1E5DD76B470;
  v5 = qword_1E5DD76B470[0] == qword_1E5DD76B470[1];
  if ( qword_1E5DD76B470[0] != qword_1E5DD76B470[1] )
  {
    v8 = qword_1E5DD76B470;
    v6 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B470);
    v11 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD76B470);
    while ( v6 != (_QWORD *)v11 )
    {
      v9 = v6;
      if ( *v6 == **(_QWORD **)a1 && *((_DWORD *)v9 + 2) == **(_DWORD **)(a1 + 8) )
      {
        sub_1E5DCC29A90(&v10);
        return 0;
      }
      v6 += 2;
    }
  }
  if ( !sub_1E5DCC190D0(a2) )
  {
    sub_1E5DCCE9DC0((__int64)v20);
    v21 = 100;
    sub_1E5DCD02910(v23, *(_QWORD *)(a1 + 16));
    v3 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)&v4);
    v12 = sub_1E5DCCFE220(v18, a2, v3);
    sub_1E5DCC1EB30((__int64)v22, v12);
    std::string::_string(v18);
    v13 = v19;
    v14 = (__int128 *)sub_1E5DCC0F400((__int64)v19, *(_QWORD *)(a1 + 24));
    sub_1E5DCCE6B60((__int64)v16, v14);
    sub_1E5DCC1EB30((__int64)v24, (__int64)v17);
    sub_1E5DCC07670((__int64)v16);
    sub_1E5DCC2D530((__int64)v25, byte_1E5DD243C45);
    sub_1E5DCC29AA0(&v15, (__int64)&unk_1E5DD2F9F00);
    sub_1E5DCCFEFE0(&unk_1E5DD76B458, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v20);
    sub_1E5DCC29A90(&v15);
    sub_1E5DCCE9F00((__int64)v20);
  }
  sub_1E5DCC29A90(&v10);
  return 1;
}

