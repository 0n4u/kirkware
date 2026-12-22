// RVA 0x2ebb40  size 386 B  kind function
// class -
// symbol sub_1E5DCEEBB40  category unknown
// body is Hex-Rays output, unmodified: 002ebb40.c
// RVA 0x2EBB40  EA 0x1E5DCEEBB40  size 386
// name sub_1E5DCEEBB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEEBB40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 (__fastcall ***v13)(_QWORD, unsigned __int64); // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned __int64 v22; // [rsp+38h] [rbp-40h]
  unsigned __int64 v23; // [rsp+40h] [rbp-38h]

  v5 = a2 - qword_1E5DD3D5FA0;
  v6 = (qword_1E5DD3D5FA8 - qword_1E5DD3D5FA0) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = (qword_1E5DD3D5FB0 - qword_1E5DD3D5FA0) >> 6;
  v9 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x3FFFFFFFFFFFFFFLL;
  }
  v11 = operator_new(v10 << 6);
  v12 = v11 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  v19 = &qword_1E5DD3D5FA0;
  v20 = v11;
  v21 = v10;
  v22 = v12 + 64;
  v23 = v12 + 64;
  *(_QWORD *)(v12 + 56) = 0;
  v13 = *(__int64 (__fastcall ****)(_QWORD, unsigned __int64))(a3 + 56);
  if ( v13 )
    *(_QWORD *)(v12 + 56) = (**v13)(v13, v12);
  v22 = v12;
  v14 = qword_1E5DD3D5FA8;
  v15 = v11;
  v16 = qword_1E5DD3D5FA0;
  if ( a2 != qword_1E5DD3D5FA8 )
  {
    sub_1E5DCE81E80(qword_1E5DD3D5FA0, a2, v11);
    v22 = v11;
    v15 = v12 + 64;
    v14 = qword_1E5DD3D5FA8;
    v16 = a2;
  }
  sub_1E5DCE81E80(v16, v14, v15);
  v20 = 0;
  sub_1E5DCE81FC0(&qword_1E5DD3D5FA0, v11, v7, v10);
  sub_1E5DCE81F10(&v19, v17);
  return v12;
}

