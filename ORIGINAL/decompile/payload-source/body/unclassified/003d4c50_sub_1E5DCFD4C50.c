// RVA 0x3d4c50  size 343 B  kind function
// class -
// symbol sub_1E5DCFD4C50  category unclassified
// body is Hex-Rays output, unmodified: 003d4c50.c
// RVA 0x3D4C50  EA 0x1E5DCFD4C50  size 343
// name sub_1E5DCFD4C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4C50(__int64 a1, __int64 a2, int *a3)
{
  int v3; // r9d
  int *v4; // rbx
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // esi
  int v12; // r8d
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-88h] BYREF
  int v17; // [rsp+28h] [rbp-80h]
  _BYTE v18[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v19; // [rsp+38h] [rbp-70h]
  int v20; // [rsp+40h] [rbp-68h]
  _BYTE *(__fastcall *v21)(int, int, __int64, __int64); // [rsp+48h] [rbp-60h]
  __int64 *v22; // [rsp+68h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp-38h]
  int v24; // [rsp+78h] [rbp-30h]
  int v25; // [rsp+7Ch] [rbp-2Ch]

  v3 = a3[2];
  v4 = (int *)(*(_QWORD *)(a1 + 8) + 344LL);
  v21 = sub_1E5DCFD4B50;
  v19 = a2;
  v6 = *((_QWORD *)a3 + 2);
  v22 = &v16;
  v23 = 0;
  v24 = a3[1];
  v8 = *a3;
  v25 = *a3;
  v20 = 3;
  if ( v3 >= 0 )
    v16 = v6 + (unsigned int)(v3 * (v8 - 1));
  else
    v16 = v6;
  v17 = v3;
  sub_1E5DCF78900(a2, -*v4, -v4[1]);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(a1 + 104))(*(_QWORD *)(a1 + 96), v18);
  v10 = *v4;
  v11 = v9;
  v12 = v4[1];
  if ( !v9 )
  {
    ++v16;
    sub_1E5DCF78900(a2, *v4 - v4[2], v4[1] - v4[3]);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(a1 + 104))(*(_QWORD *)(a1 + 96), v18);
    v10 = v4[2];
    v11 = v13;
    v12 = v4[3];
    if ( !v13 )
    {
      ++v16;
      sub_1E5DCF78900(a2, v4[2] - v4[4], v4[3] - v4[5]);
      v14 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(a1 + 104))(*(_QWORD *)(a1 + 96), v18);
      v10 = v4[4];
      v11 = v14;
      v12 = v4[5];
    }
  }
  sub_1E5DCF78900(a2, v10, v12);
  return v11;
}

