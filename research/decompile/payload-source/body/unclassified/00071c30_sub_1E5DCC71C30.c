// RVA 0x71c30  size 533 B  kind function
// class -
// symbol sub_1E5DCC71C30  category unclassified
// body is Hex-Rays output, unmodified: 00071c30.c
// RVA 0x71C30  EA 0x1E5DCC71C30  size 533
// name sub_1E5DCC71C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71C30(__int64 a1)
{
  __int64 v2; // rax
  double v3; // xmm0_8
  int v4; // [rsp+20h] [rbp-F8h] BYREF
  int v5; // [rsp+24h] [rbp-F4h]
  __int64 v6; // [rsp+28h] [rbp-F0h]
  __int64 v7; // [rsp+30h] [rbp-E8h]
  double (__fastcall *v8)(_QWORD, _QWORD); // [rsp+38h] [rbp-E0h]
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-D8h]
  void (__fastcall *v10)(__int64, __int64); // [rsp+48h] [rbp-D0h]
  double (__fastcall *v11)(_QWORD, _QWORD); // [rsp+50h] [rbp-C8h]
  unsigned int (__fastcall *v12)(__int64, _QWORD, _BYTE *); // [rsp+58h] [rbp-C0h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD, _QWORD); // [rsp+60h] [rbp-B8h]
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-B0h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-A8h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+78h] [rbp-A0h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+80h] [rbp-98h]
  __int64 (__fastcall *v18)(_QWORD); // [rsp+88h] [rbp-90h]
  _BYTE v19[136]; // [rsp+90h] [rbp-88h] BYREF

  v6 = sub_1E5DCC719E0(a1, &v4);
  v8 = qword_1E5DD3EA108;
  v5 = (int)qword_1E5DD3EA108(a1, (unsigned int)(v4 + 2));
  if ( v5 < 1 )
    return 0;
  if ( (unsigned int)(*(__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * v4) >> 47) == -9 )
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32) + 8LL * v4 + 8;
    v10 = (void (__fastcall *)(__int64, __int64))qword_1E5DD3EA3C8;
    v9 = qword_1E5DD3EA410;
    v2 = qword_1E5DD3EA410(a1, 0, (unsigned int)v5);
    v10(a1, v2);
    return 1;
  }
  else
  {
    v12 = (unsigned int (__fastcall *)(__int64, _QWORD, _BYTE *))qword_1E5DD3EA360;
    v11 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, (unsigned int)(v4 + 1));
    if ( v12(v6, (unsigned int)(int)v3, v19) )
    {
      v14 = qword_1E5DD3EA410;
      v7 = qword_1E5DD3EA410(v6, v19, (unsigned int)v5);
      if ( v7 )
      {
        v15 = qword_1E5DD3EA430;
        qword_1E5DD3EA430(v6, a1, 1);
        v16 = qword_1E5DD3EA3C8;
        qword_1E5DD3EA3C8(a1, v7);
        v17 = qword_1E5DD3EA168;
        qword_1E5DD3EA168(a1, 4294967294LL);
        return 2;
      }
      else
      {
        v18 = qword_1E5DD3EA458;
        qword_1E5DD3EA458(a1);
        return 1;
      }
    }
    else
    {
      v13 = qword_1E5DD3EA238;
      return qword_1E5DD3EA238(a1, (unsigned int)(v4 + 1), "level out of range");
    }
  }
}

