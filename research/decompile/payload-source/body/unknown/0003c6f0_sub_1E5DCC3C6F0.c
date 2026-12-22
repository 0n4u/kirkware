// RVA 0x3c6f0  size 743 B  kind function
// class -
// symbol sub_1E5DCC3C6F0  category unknown
// body is Hex-Rays output, unmodified: 0003c6f0.c
// RVA 0x3C6F0  EA 0x1E5DCC3C6F0  size 743
// name sub_1E5DCC3C6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC3C6F0(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rax
  _BYTE *v7; // rcx
  __int64 v8; // r8
  double v9; // xmm0_8
  float v10; // xmm1_4
  double v11; // xmm0_8
  float v12; // xmm1_4
  int v13; // edx
  int v14; // eax
  bool v15; // al
  _BYTE *v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-10h]
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  if ( !(unsigned __int8)sub_1E5DCC55CA0(a1, 0xFFFFFFFFLL) )
    return 0;
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "text");
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(a1, 1);
    return 0;
  }
  v6 = sub_1E5DCC52D50(&v16, a1, 0xFFFFFFFFLL);
  sub_1E5DCC1EB30(a3, v6);
  if ( v17 > 0xF )
  {
    v7 = v16;
    if ( v17 + 1 >= 0x1000 )
    {
      v7 = *((_BYTE **)v16 - 1);
      if ( (unsigned __int64)(v16 - v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  sub_1E5DCC55E80(a1, 1);
  if ( !*(_QWORD *)(a3 + 16) )
    return 0;
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "color");
  *(_DWORD *)(a3 + 32) = *(_DWORD *)sub_1E5DCC3C250((__int64)&v18, a1, v8, a3 + 32);
  sub_1E5DCC55E80(a1, 1);
  *(_BYTE *)(a3 + 40) = 0;
  *(_QWORD *)(a3 + 44) = 0;
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v9 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL);
    *(_BYTE *)(a3 + 40) = 1;
    v10 = v9;
    *(float *)(a3 + 44) = v10;
  }
  sub_1E5DCC55E80(a1, 1);
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "y");
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v11 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL);
    *(_BYTE *)(a3 + 40) = 1;
    v12 = v11;
    *(float *)(a3 + 48) = v12;
  }
  sub_1E5DCC55E80(a1, 1);
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "position");
  if ( !(unsigned __int8)sub_1E5DCC55BA0(a1, 0xFFFFFFFFLL) )
    *(_DWORD *)(a3 + 36) = sub_1E5DCC3C4E0(a1, v13, *(_DWORD *)(a3 + 36));
  sub_1E5DCC55E80(a1, 1);
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "outline");
  if ( (unsigned __int8)sub_1E5DCC55C00(a1, 0xFFFFFFFFLL) )
    v14 = qword_1E5DD3EA160(a1, 0xFFFFFFFFLL);
  else
    v14 = 1;
  *(_BYTE *)(a3 + 52) = v14 != 0;
  sub_1E5DCC55E80(a1, 1);
  qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "side_font");
  v15 = (unsigned __int8)sub_1E5DCC55C00(a1, 0xFFFFFFFFLL) && (unsigned int)qword_1E5DD3EA160(a1, 0xFFFFFFFFLL);
  *(_BYTE *)(a3 + 53) = v15;
  sub_1E5DCC55E80(a1, 1);
  return 1;
}

