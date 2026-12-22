// RVA 0x2095e0  size 247 B  kind function
// class -
// symbol sub_1E5DCE095E0  category unknown
// body is Hex-Rays output, unmodified: 002095e0.c
// RVA 0x2095E0  EA 0x1E5DCE095E0  size 247
// name sub_1E5DCE095E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE095E0(unsigned __int8 *a1, unsigned __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  int v5; // edi
  float v6; // xmm0_4
  float v8; // [rsp+30h] [rbp-18h] BYREF
  float v9; // [rsp+34h] [rbp-14h]
  float v10; // [rsp+38h] [rbp-10h]
  float v11; // [rsp+3Ch] [rbp-Ch]
  char v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v4 = *(_QWORD *)(v2 + 16456);
  if ( *(_BYTE *)(v4 + 187) )
    return 0;
  v5 = sub_1E5DCDC9E60(*(_QWORD *)(v2 + 16456), a1);
  sub_1E5DCDD6DA0(&v13, *a2, 0.0, 0.0);
  v6 = *(float *)(v4 + 256);
  v9 = *(float *)(v4 + 260);
  v8 = v6;
  v11 = v9 + *((float *)&v13 + 1);
  v10 = v6 + *(float *)&v13;
  sub_1E5DCDD6540((float *)&v13, -1.0);
  if ( !sub_1E5DCDD66B0((__int64)&v8, v5, nullptr, 0) )
    return 0;
  else
    return sub_1E5DCE08A90(&v8, v5, (char *)&v13, &v12, 0);
}

