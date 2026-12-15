// RVA 0x71ab0  size 384 B  kind function
// class -
// symbol sub_1E5DCC71AB0  category unclassified
// body is Hex-Rays output, unmodified: 00071ab0.c
// RVA 0x71AB0  EA 0x1E5DCC71AB0  size 384
// name sub_1E5DCC71AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71AB0(__int64 a1)
{
  double v1; // xmm0_8
  double v3; // xmm0_8
  __int64 v4; // rax
  int v5; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v6; // [rsp+28h] [rbp-E0h]
  double (__fastcall *v7)(_QWORD, _QWORD); // [rsp+30h] [rbp-D8h]
  unsigned int (__fastcall *v8)(__int64, _QWORD, _BYTE *); // [rsp+38h] [rbp-D0h]
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-C8h]
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // [rsp+48h] [rbp-C0h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-B0h]
  double (__fastcall *v13)(_QWORD, _QWORD); // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall *v14)(__int64, _BYTE *, _QWORD); // [rsp+68h] [rbp-A0h]
  void (__fastcall *v15)(__int64, __int64); // [rsp+70h] [rbp-98h]
  _BYTE v16[136]; // [rsp+80h] [rbp-88h] BYREF

  v6 = sub_1E5DCC719E0(a1, &v5);
  v8 = (unsigned int (__fastcall *)(__int64, _QWORD, _BYTE *))qword_1E5DD3EA360;
  v7 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, (unsigned int)(v5 + 1));
  if ( v8(v6, (unsigned int)(int)v1, v16) )
  {
    v10 = qword_1E5DD3EA268;
    qword_1E5DD3EA268(a1, (unsigned int)(v5 + 3));
    v11 = qword_1E5DD3EA148;
    qword_1E5DD3EA148(a1, (unsigned int)(v5 + 3));
    sub_1E5DCC71A50(a1, v6, 1u);
    v12 = qword_1E5DD3EA430;
    qword_1E5DD3EA430(a1, v6, 1);
    v15 = (void (__fastcall *)(__int64, __int64))qword_1E5DD3EA3C8;
    v14 = (__int64 (__fastcall *)(__int64, _BYTE *, _QWORD))qword_1E5DD3EA418;
    v13 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, (unsigned int)(v5 + 2));
    v4 = v14(v6, v16, (unsigned int)(int)v3);
    v15(a1, v4);
    return 1;
  }
  else
  {
    v9 = qword_1E5DD3EA238;
    return qword_1E5DD3EA238(a1, (unsigned int)(v5 + 1), "level out of range");
  }
}

