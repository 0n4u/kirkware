// RVA 0x1c77f0  size 291 B  kind function
// class -
// symbol sub_1E5DCDC77F0  category unknown
// body is Hex-Rays output, unmodified: 001c77f0.c
// RVA 0x1C77F0  EA 0x1E5DCDC77F0  size 291
// name sub_1E5DCDC77F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC77F0(int a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  int *v4; // rbx
  int v6; // r8d
  __int128 v7; // xmm6
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  float v13; // xmm0_4
  int v14; // eax
  int v15; // ebp
  _BYTE v17[20]; // [rsp+20h] [rbp-38h]

  v2 = qword_1E5DD3EA8C8;
  v3 = 2LL * a1;
  *(_DWORD *)v17 = a1;
  v4 = (int *)(qword_1E5DD3EA8C8 + 19056);
  v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19060);
  v7 = *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * a1 + 14804);
  v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  *(_OWORD *)&v17[4] = v7;
  if ( v8 == v6 )
  {
    v9 = v8 + 1;
    if ( v6 )
      v10 = v6 + v6 / 2;
    else
      v10 = 8;
    if ( v10 > v9 )
      v9 = v10;
    sub_1E5DCDDF200(qword_1E5DD3EA8C8 + 19056, (unsigned int)v9);
  }
  v11 = *((_QWORD *)v4 + 1);
  v12 = 5LL * *v4;
  *(_OWORD *)(v11 + 4 * v12) = *(_OWORD *)v17;
  *(_DWORD *)(v11 + 4 * v12 + 16) = HIDWORD(v7);
  ++*v4;
  *(float *)(v2 + 8 * v3 + 14804) = (float)(unsigned __int8)a2 * 0.0039215689;
  v13 = (float)BYTE1(a2);
  v14 = BYTE2(a2);
  v15 = HIBYTE(a2);
  *(float *)(v2 + 8 * v3 + 14808) = v13 * 0.0039215689;
  *(float *)(v2 + 8 * v3 + 14812) = (float)v14 * 0.0039215689;
  *(float *)(v2 + 8 * v3 + 14816) = (float)v15 * 0.0039215689;
  return (unsigned int)v15;
}

