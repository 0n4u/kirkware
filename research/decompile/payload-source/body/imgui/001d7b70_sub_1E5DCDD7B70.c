// RVA 0x1d7b70  size 414 B  kind function
// class -
// symbol sub_1E5DCDD7B70  category imgui
// body is Hex-Rays output, unmodified: 001d7b70.c
// RVA 0x1D7B70  EA 0x1E5DCDD7B70  size 414
// name sub_1E5DCDD7B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDD7B70(char a1)
{
  __int64 v1; // rbx
  __int64 v3; // r9
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  unsigned __int8 v7; // r9
  unsigned __int8 *v8; // r8
  unsigned int i; // ecx
  __int64 v10; // rax
  _BYTE *v11; // rax
  unsigned __int8 v13; // [rsp+20h] [rbp-18h] BYREF
  char v14; // [rsp+21h] [rbp-17h] BYREF

  v1 = qword_1E5DD3EA8C8;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 19761) || *(_BYTE *)(qword_1E5DD3EA8C8 + 19762) )
  {
    v3 = (unsigned int)*(__int16 *)(qword_1E5DD3EA8C8 + 24164);
    v4 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14788) * 10.0) + *(float *)(qword_1E5DD3EA8C8 + 3660);
    v5 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14788) * 16.0) + *(float *)(qword_1E5DD3EA8C8 + 3656);
    *(_QWORD *)(qword_1E5DD3EA8C8 + 18960) = 0;
    *(_DWORD *)(v1 + 18940) = 1;
    *(float *)(v1 + 18956) = v4;
    *(float *)(v1 + 18952) = v5;
    v6 = *(float *)(v1 + 14944) * 0.60000002;
    *(_DWORD *)(v1 + 18936) |= 0x41u;
    *(float *)(v1 + 19032) = v6;
    sub_1E5DCDC65B0((__int64)&v13, 16, (int)"##Tooltip_%02d", v3);
  }
  else
  {
    sub_1E5DCDC65B0((__int64)&v13, 16, (int)"##Tooltip_%02d", (unsigned int)*(__int16 *)(qword_1E5DD3EA8C8 + 24164));
    if ( (a1 & 2) == 0 )
      goto LABEL_15;
  }
  v7 = v13;
  v8 = (unsigned __int8 *)&v14;
  for ( i = -1; v7; i = dword_1E5DD256440[v10 ^ (unsigned __int8)i] ^ (i >> 8) )
  {
    if ( v7 == 35 && *v8 == 35 && v8[1] == 35 )
      i = -1;
    v10 = v7;
    v7 = *v8++;
  }
  v11 = (_BYTE *)sub_1E5DCDCDF30(~i);
  if ( v11 && v11[182] )
  {
    v11[187] = 1;
    v11[189] = 1;
    v11[216] = 1;
    sub_1E5DCDC65B0((__int64)&v13, 16, (int)"##Tooltip_%02d", (unsigned int)(__int16)++*(_WORD *)(v1 + 24164));
  }
LABEL_15:
  sub_1E5DCDD0520(&v13, nullptr, 34341703);
  return 1;
}

