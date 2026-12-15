// RVA 0x536ae0  size 638 B  kind function
// class -
// symbol sub_1E5DD136AE0  category unclassified
// body is Hex-Rays output, unmodified: 00536ae0.c
// RVA 0x536AE0  EA 0x1E5DD136AE0  size 638
// name sub_1E5DD136AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136AE0(_BYTE *a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  char v7; // r14
  _DWORD *v8; // rsi
  __int64 v9; // r13
  __int64 v10; // r12
  _DWORD *v11; // rdi
  _DWORD v13[12]; // [rsp+28h] [rbp-59h] BYREF
  _DWORD v14[4]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v15; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int32 v16[4]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int32 v17[4]; // [rsp+88h] [rbp+7h] BYREF

  v13[0] = -1212056495;
  v13[1] = -1811275225;
  v13[2] = -391441410;
  v13[3] = -529622278;
  v13[4] = -867520147;
  v13[5] = 549986718;
  v13[6] = -709809921;
  v13[7] = -1327342097;
  v13[8] = 490181339;
  v13[9] = 1894327841;
  v13[10] = 1972839427;
  v13[11] = 248113156;
  if ( ((a3 - 128) & 0xFFFFFF3F) != 0 || a3 == 320 )
    return 4294967204LL;
  v14[0] = *(_DWORD *)a2;
  v14[1] = *(_DWORD *)(a2 + 4);
  v14[2] = *(_DWORD *)(a2 + 8);
  v14[3] = *(_DWORD *)(a2 + 12);
  v15 = 0;
  if ( a3 >= 0xC0 )
    *(_QWORD *)&v15 = *(_QWORD *)(a2 + 16);
  if ( a3 == 256 )
    *((_QWORD *)&v15 + 1) = *(_QWORD *)(a2 + 24);
  v4 = (a3 - 128) >> 6;
  *a1 = 2 * (v4 + 6);
  sub_1E5DD1356F0((unsigned __int32 *)&v15, v14, &v13[4 * v4], &v15);
  if ( v4 >= 2 )
  {
    v5 = 0;
    sub_1E5DD135470(v16, &v15, v13, v14);
  }
  else
  {
    v5 = v4 + 1;
    sub_1E5DD135470(v16, &v15, &v13[4 * v5], v14);
    if ( v5 >= 2 )
    {
      v6 = 0;
      goto LABEL_12;
    }
  }
  v6 = v5 + 1;
LABEL_12:
  sub_1E5DD1356F0(v17, v16, &v13[4 * v6], &v15);
  v7 = 1;
  v8 = v14;
  v9 = a1 - (_BYTE *)v14 + 132;
  v10 = 4;
  do
  {
    v11 = &v14[4 * (v7 & 3)];
    sub_1E5DD135970((__int64)v8 + v9 - 128, (__int64)v8, (__int64)v11, 0x6Du);
    sub_1E5DD135970((__int64)v8 + v9 - 64, (__int64)v8, (__int64)v11, 0x61u);
    sub_1E5DD135970((__int64)v8 + v9, (__int64)v8, (__int64)v11, 0x3Du);
    sub_1E5DD135970((__int64)v8 + v9 + 64, (__int64)v8, (__int64)v11, 0x1Fu);
    ++v7;
    v8 += 4;
    --v10;
  }
  while ( v10 );
  sub_1E5DD135970((__int64)(a1 + 260), (__int64)v14, (__int64)&v15, 0x13u);
  sub_1E5DD1016B0(v14, 0x40u);
  return 0;
}

