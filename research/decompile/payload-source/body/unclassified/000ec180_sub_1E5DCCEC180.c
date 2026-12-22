// RVA 0xec180  size 404 B  kind function
// class -
// symbol sub_1E5DCCEC180  category unclassified
// body is Hex-Rays output, unmodified: 000ec180.c
// RVA 0xEC180  EA 0x1E5DCCEC180  size 404
// name sub_1E5DCCEC180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCEC180(_QWORD *a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  _QWORD *v4; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-98h] BYREF
  LPVOID *v7; // [rsp+30h] [rbp-88h]
  _QWORD *v8; // [rsp+38h] [rbp-80h]
  _QWORD *v9; // [rsp+40h] [rbp-78h]
  _QWORD *v10; // [rsp+48h] [rbp-70h]
  _QWORD *v11; // [rsp+50h] [rbp-68h]
  _QWORD *v12; // [rsp+58h] [rbp-60h]
  _QWORD *v13; // [rsp+60h] [rbp-58h] BYREF
  __int64 v14; // [rsp+68h] [rbp-50h]
  __int64 v15; // [rsp+70h] [rbp-48h] BYREF
  __int64 v16; // [rsp+78h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp-20h] BYREF

  v6[1] = v18;
  v7 = (LPVOID *)sub_1E5DCD02FB0(v18, a4);
  sub_1E5DCCE7C50(a1, a3, v7);
  *a1 = Interstellar::IOT::LSocket::vtable;
  a1[264] = a2;
  a1[265] = sub_1E5DCD4DDC0();
  v6[0] = sub_1E5DCC57130(a2);
  v9 = sub_1E5DCC60C00(qword_1E5DD769790, &v15, (unsigned __int8 *)v6);
  v8 = sub_1E5DCC0E870((__int64)qword_1E5DD769790, &v16);
  if ( sub_1E5DCC0E860(v9, v8) )
  {
    v10 = sub_1E5DCC29BD0(v17);
    v11 = v10;
    v12 = v10;
    v4 = (_QWORD *)sub_1E5DCD01FD0(qword_1E5DD769790, v6);
    sub_1E5DCC61000(v4, v12);
    sub_1E5DCC366E0((__int64)v17);
  }
  v14 = sub_1E5DCD01FD0(qword_1E5DD769790, v6);
  v13 = a1;
  sub_1E5DCC1E8B0(v14, (__int64 *)&v13);
  sub_1E5DCCE6AD0(a4);
  return a1;
}

