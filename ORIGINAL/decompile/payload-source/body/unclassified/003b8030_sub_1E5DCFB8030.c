// RVA 0x3b8030  size 520 B  kind function
// class -
// symbol sub_1E5DCFB8030  category unclassified
// body is Hex-Rays output, unmodified: 003b8030.c
// RVA 0x3B8030  EA 0x1E5DCFB8030  size 520
// name sub_1E5DCFB8030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8030(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v11; // r12d
  int v12; // ebx
  int v13; // r15d
  int v14; // edx
  bool v15; // zf
  int v16; // ecx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 result; // rax
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+A8h] [rbp+10h] BYREF
  int v27; // [rsp+B0h] [rbp+18h] BYREF
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  sub_1E5DCFB7E80(a1, *(_DWORD *)(a1 + 18720), *(_DWORD *)(a1 + 18724), a2, a3, &v26, &v27);
  v11 = a6;
  v12 = a5;
  v13 = a7;
  sub_1E5DCFB7E80(a1, a4, a5, a6, a7, &v28, &v25);
  v14 = v26;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) += (a2 >> 16) * ((v12 - a3) >> 16) - (a3 >> 16) * ((a4 - a2) >> 16);
  LODWORD(v22) = v14 + *(_DWORD *)(a1 + 18720);
  v15 = *(_BYTE *)(a1 + 18647) == 0;
  HIDWORD(v22) = v27 + *(_DWORD *)(a1 + 18724);
  LODWORD(v23) = v14 + a2;
  v16 = v25;
  HIDWORD(v23) = v27 + a3;
  v17 = v23;
  LODWORD(v24) = v28 + a4;
  v18 = v25 + v12;
  v19 = v22;
  HIDWORD(v24) = v18;
  LODWORD(v25) = v28 + v11;
  HIDWORD(v25) = v16 + v13;
  if ( !v15 )
  {
    sub_1E5DCFB8550(a1, v22);
    *(_BYTE *)(a1 + 18647) = 0;
    *(_BYTE *)(a1 + 18644) = 1;
    *(_QWORD *)(a1 + 18712) = v17;
  }
  if ( *(_BYTE *)(a1 + 18744) )
  {
    sub_1E5DCFB8610(a1, a1 + 16, (unsigned int)&v22, v17, 0);
    v19 = v22;
  }
  v20 = *(_QWORD *)(a1 + 18664);
  *(_QWORD *)(a1 + 18768) = v24;
  result = v25;
  *(_QWORD *)(a1 + 18776) = v25;
  *(_BYTE *)(a1 + 18744) = 1;
  *(_DWORD *)(a1 + 18748) = 4;
  *(_QWORD *)(a1 + 18752) = v19;
  *(_QWORD *)(a1 + 18760) = v17;
  if ( *(_BYTE *)(v20 + 9) )
    result = sub_1E5DCFB8B60(
               (int)a1 + 16,
               *(_QWORD *)(a1 + 18648),
               *(_QWORD *)(a1 + 18656),
               v20,
               *(_DWORD *)(a1 + 18672),
               0);
  *(_DWORD *)(a1 + 18724) = v13;
  *(_DWORD *)(a1 + 18720) = v11;
  return result;
}

