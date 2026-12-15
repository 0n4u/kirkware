// RVA 0x1cd990  size 578 B  kind function
// class -
// symbol sub_1E5DCDCD990  category unknown
// body is Hex-Rays output, unmodified: 001cd990.c
// RVA 0x1CD990  EA 0x1E5DCDCD990  size 578
// name sub_1E5DCDCD990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCD990(const char *a1, int a2, float *a3, char a4, int a5)
{
  __int64 v5; // rdi
  __int64 v8; // rbx
  unsigned int v9; // r15d
  float *v10; // rax
  float v11; // xmm1_4
  float v12; // xmm0_4
  const char *v13; // r9
  int v14; // xmm6_4
  unsigned __int8 v15; // al
  __int64 v16; // rsi
  unsigned __int8 v17; // bp
  bool v18; // zf
  char *v19; // rdx
  unsigned int v20; // ebx
  unsigned __int8 v21; // r8
  __int64 v22; // rax
  int v23; // ebx
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v5 = qword_1E5DD3EA8C8;
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v9 = *(_DWORD *)(v8 + 20) & 4 | 0x1000103 | a5;
  if ( *(_QWORD *)(v8 + 424) || (v10 = (float *)(v8 + 592), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v10 = (float *)(v8 + 544);
  v11 = (float)(int)*a3;
  v12 = (float)(int)a3[1];
  if ( v11 <= 0.0 )
    v11 = fmaxf(v11 + (float)(*v10 - *(float *)(v8 + 256)), 4.0);
  if ( v12 <= 0.0 )
    v12 = fmaxf(v12 + (float)(v10[1] - *(float *)(v8 + 260)), 4.0);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(float *)(v5 + 18968) = v11;
  *(float *)(v5 + 18972) = v12;
  *(_DWORD *)(v5 + 18944) = 1;
  v13 = *(const char **)(v8 + 8);
  if ( a1 )
    sub_1E5DCDC6600((__int64)&v25, 0, (__int64)"%s/%s_%08X", v13, a1, a2);
  else
    sub_1E5DCDC6600((__int64)&v25, 0, (__int64)"%s/%08X", v13, a2);
  v14 = *(_DWORD *)(v5 + 14624);
  if ( !a4 )
    *(_DWORD *)(v5 + 14624) = 0;
  v15 = sub_1E5DCDD0520(v25, 0, v9);
  v16 = *(_QWORD *)(v5 + 16456);
  v17 = v15;
  *(_DWORD *)(v5 + 14624) = v14;
  v18 = *(_WORD *)(v16 + 194) == 1;
  *(_DWORD *)(v16 + 128) = a2;
  if ( v18 )
    *(_QWORD *)(v8 + 256) = *(_QWORD *)(v16 + 32);
  v19 = "#Child";
  v20 = ~a2;
  v21 = 35;
  do
  {
    if ( v21 == 35 && *v19 == 35 && v19[1] == 35 )
      v20 = ~a2;
    v22 = v21;
    v21 = *v19++;
    v20 = dword_1E5DD256440[v22 ^ (unsigned __int8)v20] ^ (v20 >> 8);
  }
  while ( v21 );
  v23 = ~v20;
  if ( *(_DWORD *)(v5 + 16552) == v23 )
    sub_1E5DCDCA250(0, 0);
  if ( *(_DWORD *)(v5 + 19240) == a2 && (v9 & 0x800000) == 0 && (*(_WORD *)(v16 + 348) || *(_BYTE *)(v16 + 354)) )
  {
    sub_1E5DCDD2B30(v16, 0);
    sub_1E5DCDD9D20(v16, 0);
    sub_1E5DCDCA250(v23, v16);
    *(_DWORD *)(v5 + 16592) = *(_DWORD *)(v5 + 19276);
  }
  return v17;
}

