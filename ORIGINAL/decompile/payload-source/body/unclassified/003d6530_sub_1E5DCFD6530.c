// RVA 0x3d6530  size 630 B  kind function
// class -
// symbol sub_1E5DCFD6530  category unclassified
// body is Hex-Rays output, unmodified: 003d6530.c
// RVA 0x3D6530  EA 0x1E5DCFD6530  size 630
// name sub_1E5DCFD6530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD6530(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int *v7; // rbx
  int v8; // r15d
  int v10; // ebp
  int v11; // ecx
  int v12; // esi
  int v13; // r14d
  int v14; // eax
  int v15; // r11d
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // r14d
  int v23; // edx
  int v24; // ecx
  char v25; // al
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // edx
  int v31; // r9d
  int v32; // r8d
  int v33; // ecx
  int v34; // edx
  int v36; // [rsp+20h] [rbp-348h]
  int v37; // [rsp+28h] [rbp-340h]
  _DWORD v38[196]; // [rsp+30h] [rbp-338h] BYREF

  v7 = v38;
  v8 = a6;
  v38[6] = a1[16];
  v38[7] = a1[17];
  v38[3] = a5;
  v38[1] = a7;
  v38[4] = a2;
  v38[5] = a3;
  v38[2] = a4;
  v38[0] = a6;
  while ( 1 )
  {
    v10 = v7[7];
    v11 = v10;
    v12 = v7[1];
    v13 = v7[5];
    v14 = v13;
    v15 = v7[3];
    v16 = -a1[1];
    if ( v10 > v12 )
      v11 = v7[1];
    v17 = v16 & v11;
    if ( v13 > v15 )
      v14 = v7[3];
    if ( v14 < v17 )
      goto LABEL_23;
    v18 = v7[1];
    v19 = v7[3];
    if ( v10 > v12 )
      v18 = v7[7];
    v20 = v16 & (a1[1] + v18 - 1);
    if ( v13 > v15 )
      v19 = v7[5];
    if ( v19 > v20 )
    {
LABEL_23:
      v28 = v7[2];
      v29 = v7[4];
      v30 = v7[6];
      v31 = v28 + *v7;
      v7[12] = v30;
      v32 = v29 + v28;
      v7[13] = v10;
      v33 = v29 + v30;
      v34 = v29 + v30 + v32;
      v7[10] = v33 >> 1;
      v7[8] = v34 >> 2;
      v7[2] = v31 >> 1;
      v7[4] = (v32 + v31) >> 2;
      v7[6] = (v32 + v31 + v34) >> 3;
      v7[11] = (v13 + v10) >> 1;
      v7[9] = (v13 + v10 + v15 + v13) >> 2;
      v7[3] = (v15 + v12) >> 1;
      v7[5] = (v15 + v13 + v15 + v12) >> 2;
      v7[7] = (v15 + v13 + v15 + v12 + v13 + v10 + v15 + v13) >> 3;
      v7 += 6;
    }
    else if ( v10 == v12 )
    {
      v7 -= 6;
      a1[16] = v8;
      a1[17] = v12;
    }
    else
    {
      v21 = a1[28];
      v22 = (v10 >= v12) + 1;
      if ( v21 != v22 && (v21 && (unsigned __int8)sub_1E5DCFD6EB0(a1) || (unsigned __int8)sub_1E5DCFD7430(a1, v22)) )
        return 1;
      v23 = a1[19];
      v24 = a1[18];
      if ( v10 >= v12 )
      {
        v26 = -v7[1];
        v37 = -v24;
        v7[1] = v26;
        v27 = -v7[3];
        v36 = -v23;
        v7[3] = v27;
        v7[5] = -v7[5];
        v7[7] = -v7[7];
        v25 = sub_1E5DCFD61C0((__int64)a1, 3, v7, (void (__fastcall *)(int *, __int64))sub_1E5DCFD7920, v36, v37);
        v7[1] = -v7[1];
      }
      else
      {
        v25 = sub_1E5DCFD61C0((__int64)a1, 3, v7, (void (__fastcall *)(int *, __int64))sub_1E5DCFD7920, v24, v23);
      }
      if ( v25 )
        return 1;
      v7 -= 6;
      a1[16] = v8;
      a1[17] = v12;
    }
    if ( v7 < v38 )
      return 0;
    v8 = *v7;
  }
}

