// RVA 0x9ebb0  size 1200 B  kind function
// class -
// symbol sub_1E5DCC9EBB0  category unclassified
// body is Hex-Rays output, unmodified: 0009ebb0.c
// RVA 0x9EBB0  EA 0x1E5DCC9EBB0  size 1200
// name sub_1E5DCC9EBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9EBB0(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+24h] [rbp-134h]
  __int64 v5; // [rsp+28h] [rbp-130h]
  _QWORD *v6; // [rsp+58h] [rbp-100h]
  _QWORD *v7; // [rsp+68h] [rbp-F0h]
  _QWORD *v8; // [rsp+98h] [rbp-C0h]
  __int64 v9; // [rsp+E0h] [rbp-78h] BYREF
  _QWORD v10[4]; // [rsp+E8h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+108h] [rbp-50h] BYREF
  _QWORD v12[6]; // [rsp+128h] [rbp-30h] BYREF

  v4 = (int)qword_1E5DD3EA108(a1, 1);
  if ( v4 >= 0 && v4 < (unsigned __int64)sub_1E5DCCCEC70(&qword_1E5DD3D5FB8) )
  {
    sub_1E5DCC29AA0(&v9, (__int64)&unk_1E5DD2FAA80);
    v5 = sub_1E5DCCCEC60(&qword_1E5DD3D5FB8, v4);
    switch ( *(_DWORD *)(v5 + 96) )
    {
      case 1:
        if ( sub_1E5DCC55CA0(a1, 2u) )
        {
          qword_1E5DD3EA120(a1, 2, "min");
          if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
          {
            v2 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
            *(float *)(v5 + 136) = v2;
          }
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 2, "max");
          if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
          {
            v3 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
            *(float *)(v5 + 140) = v3;
          }
          sub_1E5DCC55E80(a1, 1u);
        }
        break;
      case 3:
        if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
        {
          v7 = sub_1E5DCC557E0(v11, a1, 2u);
          sub_1E5DCC1EB30(v5 + 144, (__int64)v7);
          std::string::_string(v11);
        }
        break;
      case 4:
      case 5:
      case 6:
        if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
        {
          v6 = sub_1E5DCC557E0(v10, a1, 2u);
          sub_1E5DCC1EB30(v5 + 64, (__int64)v6);
          std::string::_string(v10);
        }
        break;
      case 7:
      case 8:
        if ( !sub_1E5DCC55CA0(a1, 2u) )
          qword_1E5DD3EA218(a1, "expected a table for combo items");
        sub_1E5DCC36A00((__int64 *)(v5 + 240));
        qword_1E5DD3EA458(a1);
        while ( (unsigned int)qword_1E5DD3EA3C0(a1, 2) )
        {
          if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
          {
            v8 = sub_1E5DCC557E0(v12, a1, 0xFFFFFFFF);
            sub_1E5DCC36AD0(v5 + 240, (__int64)v8);
            std::string::_string(v12);
          }
          sub_1E5DCC55E80(a1, 1u);
        }
        break;
      default:
        qword_1E5DD3EA218(a1, "unsupported ui.update target for this element type");
        break;
    }
    sub_1E5DCC29A90(&v9);
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid ui element index");
    return 0;
  }
}

