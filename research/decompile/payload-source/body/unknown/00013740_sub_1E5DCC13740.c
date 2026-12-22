// RVA 0x13740  size 367 B  kind function
// class -
// symbol sub_1E5DCC13740  category unknown
// body is Hex-Rays output, unmodified: 00013740.c
// RVA 0x13740  EA 0x1E5DCC13740  size 367
// name sub_1E5DCC13740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC13740(__int64 a1, double a2, _BYTE *a3)
{
  float v4; // xmm6_4
  __int64 v5; // rax
  double v6; // xmm0_8
  float *v8; // rax
  float *v9; // rbx
  int v10; // eax
  int v11; // esi
  float v12; // xmm6_4
  float v13; // [rsp+20h] [rbp-58h] BYREF
  int v14; // [rsp+24h] [rbp-54h] BYREF
  int v15; // [rsp+28h] [rbp-50h] BYREF

  LODWORD(v4) = sub_1E5DCC13290(a1).m128_u32[0];
  v13 = v4;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
  if ( v5 )
  {
    v6 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, 0);
    v4 = *(float *)&v6 + v4;
    v13 = v4;
  }
  if ( v4 >= 1.0 )
    return 0;
  v15 = 1065353216;
  v14 = 0;
  v8 = (float *)&v14;
  if ( v4 >= 0.0 )
    v8 = &v13;
  v9 = (float *)&v15;
  if ( v4 <= 1.0 )
    v9 = v8;
  v10 = sub_1E5DCC136A0();
  v11 = (int)(a2 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  v12 = (double)(v10 - v11) * *(double *)(qword_1E5DD3EA8B8 + 40);
  if ( v12 >= 1.0 )
    return 0;
  if ( fabs(*v9 - (double)(int)(sub_1E5DCC136A0() - v11) * *(double *)(qword_1E5DD3EA8B8 + 40)) <= 0.2 )
  {
    if ( a3 )
      *a3 = 0;
    return 1;
  }
  else if ( v12 < 0.0 )
  {
    return 0;
  }
  else
  {
    if ( a3 )
      *a3 = 1;
    return 1;
  }
}

