// RVA 0x5108e0  size 409 B  kind function
// class -
// symbol sub_1E5DD1108E0  category unclassified
// body is Hex-Rays output, unmodified: 005108e0.c
// RVA 0x5108E0  EA 0x1E5DD1108E0  size 409
// name sub_1E5DD1108E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1108E0(_QWORD *a1, __int64 a2, __int64 a3, LPVOID *a4, __int64 a5, LPVOID *a6)
{
  unsigned int v10; // ebx
  _BYTE v12[16]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-58h] BYREF

  if ( !a1[7] || !a1[9] )
    return 4294947200LL;
  sub_1E5DD108220((__int64)v12);
  sub_1E5DD108220((__int64)v13);
  sub_1E5DD108220((__int64)v14);
  sub_1E5DD108220((__int64)v15);
  sub_1E5DD108220((__int64)v16);
  sub_1E5DD108220((__int64)v17);
  sub_1E5DD108220((__int64)v18);
  v10 = sub_1E5DD110700(a1, (__int64)v12, a3, a4);
  if ( !v10 )
  {
    v10 = sub_1E5DD110700(a1, a2, a5, a6);
    if ( !v10 )
    {
      v10 = sub_1E5DD10C940((__int64)a1, a2, (__int64)v12, a2, (__int64)v15);
      if ( !v10 )
        v10 = sub_1E5DD10E020((__int64)a1, a2);
    }
  }
  sub_1E5DD107710((__int64)v15);
  sub_1E5DD107710((__int64)v16);
  sub_1E5DD107710((__int64)v17);
  sub_1E5DD107710((__int64)v18);
  sub_1E5DD107710((__int64)v12);
  sub_1E5DD107710((__int64)v13);
  sub_1E5DD107710((__int64)v14);
  return v10;
}

