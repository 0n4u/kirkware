// RVA 0x3d6320  size 519 B  kind function
// class -
// symbol sub_1E5DCFD6320  category unclassified
// body is Hex-Rays output, unmodified: 003d6320.c
// RVA 0x3D6320  EA 0x1E5DCFD6320  size 519
// name sub_1E5DCFD6320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD6320(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int *v5; // rbx
  int v6; // r15d
  int v8; // r14d
  int v9; // eax
  int v10; // esi
  int v11; // r10d
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebp
  int v16; // edx
  int v17; // ecx
  char v18; // al
  int v19; // eax
  int v20; // eax
  int v21; // edx
  int v22; // r8d
  int v23; // edx
  int v25; // [rsp+20h] [rbp-248h]
  int v26; // [rsp+28h] [rbp-240h]
  _DWORD v27[132]; // [rsp+30h] [rbp-238h] BYREF

  v5 = v27;
  v27[4] = a1[16];
  v6 = a4;
  v27[5] = a1[17];
  v27[1] = a5;
  v27[2] = a2;
  v27[3] = a3;
  v27[0] = a4;
  while ( 1 )
  {
    v8 = v5[5];
    v9 = v8;
    v10 = v5[1];
    v11 = v5[3];
    v12 = -a1[1];
    if ( v8 > v10 )
      v9 = v5[1];
    if ( v11 < (v12 & v9) )
      goto LABEL_19;
    v13 = v5[1];
    if ( v8 > v10 )
      v13 = v5[5];
    if ( v11 > (v12 & (a1[1] + v13 - 1)) )
    {
LABEL_19:
      v21 = v5[4];
      v22 = v5[2] + *v5;
      v5[8] = v21;
      v23 = v5[2] + v21;
      v5[9] = v8;
      v5[6] = v23 >> 1;
      v5[4] = (v23 + v22) >> 2;
      v5[7] = (v8 + v11) >> 1;
      v5[5] = (v8 + v11 + v10 + v11) >> 2;
      v5[2] = v22 >> 1;
      v5[3] = (v10 + v11) >> 1;
      v5 += 4;
    }
    else if ( v8 == v10 )
    {
      v5 -= 4;
      a1[16] = v6;
      a1[17] = v10;
    }
    else
    {
      v14 = a1[28];
      v15 = (v8 >= v10) + 1;
      if ( v14 != v15 && (v14 && (unsigned __int8)sub_1E5DCFD6EB0(a1) || (unsigned __int8)sub_1E5DCFD7430(a1, v15)) )
        return 1;
      v16 = a1[19];
      v17 = a1[18];
      if ( v8 >= v10 )
      {
        v19 = -v5[1];
        v26 = -v17;
        v5[1] = v19;
        v20 = -v5[3];
        v25 = -v16;
        v5[3] = v20;
        v5[5] = -v5[5];
        v18 = sub_1E5DCFD61C0((__int64)a1, 2, v5, (void (__fastcall *)(int *, __int64))sub_1E5DCFD78C0, v25, v26);
        v5[1] = -v5[1];
      }
      else
      {
        v18 = sub_1E5DCFD61C0((__int64)a1, 2, v5, (void (__fastcall *)(int *, __int64))sub_1E5DCFD78C0, v17, v16);
      }
      if ( v18 )
        return 1;
      v5 -= 4;
      a1[16] = v6;
      a1[17] = v10;
    }
    if ( v5 < v27 )
      return 0;
    v6 = *v5;
  }
}

