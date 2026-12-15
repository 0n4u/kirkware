// RVA 0x55FF0  EA 0x1E5DCC55FF0  size 1045
// name sub_1E5DCC55FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55FF0(__int64 a1, __int64 a2, const void *a3, int a4)
{
  __int64 v4; // rcx
  unsigned __int8 i; // [rsp+30h] [rbp-238h]
  __int64 v7; // [rsp+38h] [rbp-230h]
  unsigned __int64 *v8; // [rsp+50h] [rbp-218h]
  __int64 v9; // [rsp+60h] [rbp-208h]
  unsigned __int64 *v10; // [rsp+70h] [rbp-1F8h]
  __int64 v11; // [rsp+80h] [rbp-1E8h]
  unsigned __int64 *v12; // [rsp+90h] [rbp-1D8h]
  __int64 v13; // [rsp+A0h] [rbp-1C8h]
  unsigned __int64 *v14; // [rsp+B0h] [rbp-1B8h]
  __int64 v15; // [rsp+B8h] [rbp-1B0h]
  __int64 v16; // [rsp+C0h] [rbp-1A8h]
  __int64 v17; // [rsp+C8h] [rbp-1A0h]
  _QWORD *v18; // [rsp+D0h] [rbp-198h]
  void (__fastcall *v19)(__int64, _QWORD *, __int64, void *, _QWORD); // [rsp+D8h] [rbp-190h]
  __int64 v20[4]; // [rsp+F0h] [rbp-178h] BYREF
  _BYTE v21[32]; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v22[32]; // [rsp+130h] [rbp-138h] BYREF
  _BYTE v23[32]; // [rsp+150h] [rbp-118h] BYREF
  _BYTE v24[32]; // [rsp+170h] [rbp-F8h] BYREF
  _BYTE v25[32]; // [rsp+190h] [rbp-D8h] BYREF
  _BYTE v26[32]; // [rsp+1B0h] [rbp-B8h] BYREF
  _BYTE v27[32]; // [rsp+1D0h] [rbp-98h] BYREF
  _BYTE v28[32]; // [rsp+1F0h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+210h] [rbp-58h] BYREF
  _BYTE v30[56]; // [rsp+230h] [rbp-38h] BYREF

  if ( !a3 )
    a4 = *(unsigned __int8 *)(a2 + 60);
  sub_1E5DCC0CA20((__int64)v20, (__int64)"return function() ");
  for ( i = 0; i < a4; ++i )
  {
    sub_1E5DCC55F30((__int64)v21, i + 1);
    v8 = (unsigned __int64 *)sub_1E5DCC5F910(v29, "local ", v21);
    v9 = sub_1E5DCC35A60((__int64)v28, v8, (__int64)" ");
    v10 = (unsigned __int64 *)sub_1E5DCC5F9F0(v27, v9, v20);
    v11 = sub_1E5DCC35A60((__int64)v26, v10, (__int64)"local ");
    v12 = (unsigned __int64 *)sub_1E5DCC5F9F0(v25, v11, v21);
    v13 = sub_1E5DCC35A60((__int64)v24, v12, (__int64)"=");
    v14 = (unsigned __int64 *)sub_1E5DCC5F9F0(v23, v13, v21);
    v15 = sub_1E5DCC35A60((__int64)v22, v14, (__int64)" ");
    sub_1E5DCC1EB30((__int64)v20, v15);
    sub_1E5DCC06530(v22);
    sub_1E5DCC06530(v23);
    sub_1E5DCC06530(v24);
    sub_1E5DCC06530(v25);
    sub_1E5DCC06530(v26);
    sub_1E5DCC06530(v27);
    sub_1E5DCC06530(v28);
    sub_1E5DCC06530(v29);
    sub_1E5DCC06530(v21);
  }
  v16 = sub_1E5DCC0E560((__int64)v30, v20, (__int64)"end");
  sub_1E5DCC1EB30((__int64)v20, v16);
  sub_1E5DCC06530(v30);
  LOBYTE(v4) = 1;
  sub_1E5DCC58280(v4);
  v19 = (void (__fastcall *)(__int64, _QWORD *, __int64, void *, _QWORD))qword_1E5DD3EA1C8;
  v17 = sub_1E5DCC0F3B0((__int64)v20);
  v18 = sub_1E5DCC0F3C0(v20);
  v19(a1, v18, v17, &unk_1E5DD243C45, 0);
  qword_1E5DD3EA398(a1, 0, 1);
  sub_1E5DCC58280(0);
  v7 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
  *(_QWORD *)(v7 + 32) = a2 + 104;
  if ( a4 && a3 )
    qmemcpy((void *)(v7 + 40), a3, 48LL * a4);
  return sub_1E5DCC06530(v20);
}

