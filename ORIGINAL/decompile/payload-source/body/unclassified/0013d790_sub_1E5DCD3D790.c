// RVA 0x13d790  size 583 B  kind function
// class -
// symbol sub_1E5DCD3D790  category unclassified
// body is Hex-Rays output, unmodified: 0013d790.c
// RVA 0x13D790  EA 0x1E5DCD3D790  size 583
// name sub_1E5DCD3D790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD3D790()
{
  int v0; // r9d
  char v2[8]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v3; // [rsp+38h] [rbp-170h]
  __int64 v4; // [rsp+40h] [rbp-168h]
  int v5; // [rsp+48h] [rbp-160h]
  int v6; // [rsp+4Ch] [rbp-15Ch]
  _QWORD *v7; // [rsp+50h] [rbp-158h]
  __int64 v8; // [rsp+58h] [rbp-150h]
  int v9; // [rsp+60h] [rbp-148h]
  __int64 v10; // [rsp+68h] [rbp-140h]
  __int64 v11; // [rsp+70h] [rbp-138h]
  _BYTE *v12; // [rsp+78h] [rbp-130h]
  __int64 v13; // [rsp+80h] [rbp-128h]
  _BYTE *v14; // [rsp+88h] [rbp-120h]
  __int64 v15; // [rsp+90h] [rbp-118h]
  _BYTE *v16; // [rsp+98h] [rbp-110h]
  _BYTE *v17; // [rsp+A0h] [rbp-108h]
  __int64 v18; // [rsp+A8h] [rbp-100h]
  __int64 v19; // [rsp+B0h] [rbp-F8h]
  __int64 v20; // [rsp+B8h] [rbp-F0h]
  __int64 v21; // [rsp+C0h] [rbp-E8h]
  _QWORD v22[3]; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-C0h] BYREF
  _QWORD v25[4]; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v26[76]; // [rsp+110h] [rbp-98h] BYREF
  int v27; // [rsp+15Ch] [rbp-4Ch]

  v9 = 0;
  sub_1E5DCD3D110(qword_1E5DD769880, v25);
  v7 = v25;
  v3 = sub_1E5DCC0EAB0((__int64)v25);
  v10 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v25);
  while ( v3 != v10 )
  {
    v4 = v3;
    v8 = sub_1E5DCDCAA60();
    sub_1E5DCDFCE20(v26);
    v26[12] = 0;
    v27 |= 0x90u;
    v15 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v2);
    v11 = v4 + 88;
    v12 = (_BYTE *)*sub_1E5DCC1EAF0((_QWORD *)(v4 + 88), &v23);
    v16 = v12;
    v13 = v4 + 88;
    v14 = (_BYTE *)*sub_1E5DCC1EB10((_QWORD *)(v4 + 88), &v24);
    v17 = v14;
    sub_1E5DCC8CD50(v22, v14, v16);
    v20 = *(_QWORD *)(v8 + 48);
    v18 = sub_1E5DCDFE540(*(_QWORD *)(v8 + 48));
    v5 = *(_DWORD *)(v4 + 144);
    v6 = sub_1E5DCC8D9A0(v22);
    v19 = sub_1E5DCC0EAB0((__int64)v22);
    v21 = sub_1E5DCDFD9B0(v20, v19, v6, v0, (__int64)v26, v18);
    sub_1E5DCD3CFB0(qword_1E5DD769880, (_QWORD *)(v4 + 56), v21);
    sub_1E5DCC0E8A0(v22);
    v3 += 152;
  }
  return sub_1E5DCD49CE0(v25);
}

