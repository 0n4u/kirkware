// RVA 0x1f3540  size 156 B  kind function
// class -
// symbol sub_1E5DCDF3540  category unclassified
// body is Hex-Rays output, unmodified: 001f3540.c
// RVA 0x1F3540  EA 0x1E5DCDF3540  size 156
// name sub_1E5DCDF3540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDF3540(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx

  if ( a1 != a2 )
  {
    sub_1E5DCCD5470(a1);
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v4 = a1[1];
    a1[1] = a2[1];
    v5 = a2[2];
    a2[1] = v4;
    v6 = a1[2];
    a1[2] = v5;
    v7 = a2[3];
    a2[2] = v6;
    v8 = a1[3];
    a1[3] = v7;
    v9 = a2[4];
    a2[3] = v8;
    v10 = a1[4];
    a1[4] = v9;
    v11 = a2[5];
    a2[4] = v10;
    v12 = a1[5];
    a1[5] = v11;
    v13 = a2[6];
    a2[5] = v12;
    v14 = a1[6];
    a1[6] = v13;
    v15 = a2[7];
    a2[6] = v14;
    v16 = a1[7];
    a1[7] = v15;
    a2[7] = v16;
  }
  return a1;
}

