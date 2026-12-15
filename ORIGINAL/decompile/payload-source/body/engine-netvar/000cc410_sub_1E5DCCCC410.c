// RVA 0xcc410  size 1360 B  kind function
// class -
// symbol sub_1E5DCCCC410  category engine-netvar
// body is Hex-Rays output, unmodified: 000cc410.c
// RVA 0xCC410  EA 0x1E5DCCCC410  size 1360
// name sub_1E5DCCCC410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCC410(__int64 a1)
{
  _DWORD *v1; // rax
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  unsigned __int8 v6; // al
  __int64 v7; // [rsp+20h] [rbp-128h]
  int v8; // [rsp+28h] [rbp-120h]
  int v9; // [rsp+2Ch] [rbp-11Ch]
  int v10; // [rsp+30h] [rbp-118h]
  __int64 v11; // [rsp+38h] [rbp-110h]
  float v12; // [rsp+40h] [rbp-108h] BYREF
  float v13; // [rsp+44h] [rbp-104h]
  float v14; // [rsp+48h] [rbp-100h]
  int v15; // [rsp+50h] [rbp-F8h]
  int v16; // [rsp+58h] [rbp-F0h]
  unsigned int v17; // [rsp+5Ch] [rbp-ECh]
  _QWORD v18[5]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+88h] [rbp-C0h]
  __int64 v20; // [rsp+90h] [rbp-B8h]
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+98h] [rbp-B0h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+A0h] [rbp-A8h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+A8h] [rbp-A0h]
  void (__fastcall *v24)(__int64, __int64, __int64); // [rsp+B0h] [rbp-98h]
  __int64 (__fastcall *v25)(__int64, __int64); // [rsp+B8h] [rbp-90h]
  double (__fastcall *v26)(_QWORD, _QWORD); // [rsp+C0h] [rbp-88h]
  double (__fastcall *v27)(_QWORD, _QWORD); // [rsp+C8h] [rbp-80h]
  double (__fastcall *v28)(_QWORD, _QWORD); // [rsp+D0h] [rbp-78h]
  double (__fastcall *v29)(_QWORD, _QWORD); // [rsp+D8h] [rbp-70h]
  double (__fastcall *v30)(_QWORD, _QWORD); // [rsp+E0h] [rbp-68h]
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+E8h] [rbp-60h]
  double (__fastcall *v32)(_QWORD, _QWORD); // [rsp+F0h] [rbp-58h]
  float v33[3]; // [rsp+F8h] [rbp-50h] BYREF
  float v34[3]; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v35[56]; // [rsp+110h] [rbp-38h] BYREF

  v18[4] = v35;
  v19 = sub_1E5DCC0CA20((__int64)v35, (__int64)"cusercmd");
  v7 = sub_1E5DCC580A0(a1, 1u, v19);
  sub_1E5DCC52D50(v18, a1, 2u);
  v20 = a1;
  v11 = *(_QWORD *)(a1 + 120);
  if ( sub_1E5DCC29960(v18, "buttons") )
  {
    v21 = qword_1E5DD3EA108;
    *(_DWORD *)(v7 + 32) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v18, "command") )
  {
    v22 = qword_1E5DD3EA108;
    *(_DWORD *)v7 = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v18, "tick") )
  {
    v23 = qword_1E5DD3EA108;
    *(_DWORD *)(v7 + 4) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v18, "angles") )
  {
    v24 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 152LL);
    v24(v11, 3, 11);
    v25 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 368LL);
    v1 = (_DWORD *)v25(v11, 3);
    sub_1E5DCC934A0(&v12, v1);
    qmemcpy((void *)(v7 + 8), sub_1E5DCC05BF0(v33, v12, v13, v14), 0xCu);
    LOBYTE(word_1E5DD3D4A80) = 1;
    qmemcpy(&qword_1E5DD3D4A68, sub_1E5DCC05BF0(v34, v12, v13, v14), 0xCu);
  }
  else if ( sub_1E5DCC29960(v18, "forward") )
  {
    v26 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v7 + 20) = v2;
  }
  else if ( sub_1E5DCC29960(v18, "side") )
  {
    v27 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v7 + 24) = v3;
  }
  else if ( sub_1E5DCC29960(v18, "up") )
  {
    v28 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v7 + 28) = v4;
  }
  else if ( sub_1E5DCC29960(v18, "impulse") )
  {
    v29 = qword_1E5DD3EA108;
    *(_BYTE *)(v7 + 53) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v18, "seed") )
  {
    v30 = qword_1E5DD3EA108;
    v15 = (int)qword_1E5DD3EA108(a1, 3);
    v16 = (unsigned __int8)sub_1E5DCC932C0(v15);
    v9 = 0;
    v10 = 0;
    v8 = *(_DWORD *)v7 + 1;
    while ( !v10 )
    {
      if ( ++v9 > 1000 )
      {
        std::string::_string(v18);
        return 0;
      }
      v6 = sub_1E5DCC932C0(v8);
      if ( v6 )
      {
        if ( v6 == v16 )
          v10 = v8;
      }
      ++v8;
    }
    *(_DWORD *)v7 = v10;
  }
  else if ( sub_1E5DCC29960(v18, "mousex") )
  {
    v31 = qword_1E5DD3EA108;
    *(_WORD *)(v7 + 48) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v18, "mousey") )
  {
    v32 = qword_1E5DD3EA108;
    *(_WORD *)(v7 + 50) = (int)qword_1E5DD3EA108(a1, 3);
  }
  v17 = 0;
  std::string::_string(v18);
  return v17;
}

