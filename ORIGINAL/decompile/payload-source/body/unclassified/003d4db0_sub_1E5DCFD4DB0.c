// RVA 0x3d4db0  size 405 B  kind function
// class -
// symbol sub_1E5DCFD4DB0  category unclassified
// body is Hex-Rays output, unmodified: 003d4db0.c
// RVA 0x3D4DB0  EA 0x1E5DCFD4DB0  size 405
// name sub_1E5DCFD4DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4DB0(__int64 a1, __int64 a2, int *a3)
{
  int *v3; // rsi
  __int64 v5; // r12
  unsigned int v8; // ebp
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  _QWORD v16[2]; // [rsp+20h] [rbp-98h] BYREF
  int v17; // [rsp+30h] [rbp-88h]

  v3 = *(int **)(a1 + 8);
  v5 = a3[2];
  v16[1] = a2;
  v16[0] = a3;
  v17 = 1;
  a3[2] = 3 * v5;
  *a3 /= 3u;
  sub_1E5DCF78900(a2, -v3[87], v3[86]);
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(a1 + 104))(*(_QWORD *)(a1 + 96), v16);
  v9 = v3[87];
  v10 = -v3[86];
  if ( !v8 )
  {
    *((_QWORD *)a3 + 2) += v5;
    sub_1E5DCF78900(a2, v3[87] - v3[89], v3[88] - v3[86]);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(a1 + 104))(*(_QWORD *)(a1 + 96), v16);
    v10 = -v3[88];
    v9 = v3[89];
    v11 = *((_QWORD *)a3 + 2) - v5;
    *((_QWORD *)a3 + 2) = v11;
    if ( !v8 )
    {
      v12 = 2 * (int)v5;
      *((_QWORD *)a3 + 2) = v12 + v11;
      sub_1E5DCF78900(a2, v3[89] - v3[91], v3[90] - v3[88]);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(a1 + 104))(*(_QWORD *)(a1 + 96), v16);
      v9 = v3[91];
      v10 = -v3[90];
      *((_QWORD *)a3 + 2) -= v12;
    }
  }
  sub_1E5DCF78900(a2, v9, v10);
  v13 = *a3;
  a3[2] /= 3;
  v14 = 3 * v13;
  *a3 = v14;
  return v8;
}

