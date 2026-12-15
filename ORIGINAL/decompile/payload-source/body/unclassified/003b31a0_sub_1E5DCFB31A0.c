// RVA 0x3b31a0  size 348 B  kind function
// class -
// symbol sub_1E5DCFB31A0  category unclassified
// body is Hex-Rays output, unmodified: 003b31a0.c
// RVA 0x3B31A0  EA 0x1E5DCFB31A0  size 348
// name sub_1E5DCFB31A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB31A0(__int64 *a1, __int128 *a2, _QWORD *a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ebp
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // ebx
  __int64 v14; // r12
  __int64 v15; // r13
  unsigned int v16; // eax
  __int64 *i; // rdi
  unsigned int v18; // [rsp+30h] [rbp-398h] BYREF
  __int128 v19; // [rsp+38h] [rbp-390h] BYREF
  __int128 v20; // [rsp+48h] [rbp-380h]
  __int128 v21; // [rsp+58h] [rbp-370h]
  __int64 v22; // [rsp+68h] [rbp-360h]
  _BYTE v23[768]; // [rsp+70h] [rbp-358h] BYREF

  v4 = *((_DWORD *)a2 + 5);
  v5 = 0;
  v10 = a2[1];
  v19 = *a2;
  v11 = a2[2];
  v20 = v10;
  DWORD1(v20) = 2;
  v22 = *((_QWORD *)a2 + 6);
  v21 = v11;
  if ( v4 == 10 || v4 == 7 )
    DWORD1(v20) = 3;
  sub_1E5DCFB2860((__int64)a1, (unsigned __int64)v23, 32, (int *)&v18);
  v12 = v18;
  if ( (v18 & 0x80000000) != 0 )
    return 162;
  if ( v18 > *((_DWORD *)a2 + 10) )
    v12 = *((_DWORD *)a2 + 10);
  v14 = *a1;
  v15 = a1[2];
  if ( *((_DWORD *)a2 + 5) != 7 )
  {
    v16 = *((_DWORD *)a2 + 11);
    if ( v16 )
      *(_BYTE *)(v16 + *a3) = v12;
  }
  for ( i = (__int64 *)v23; v12 > 0; i += 3 )
  {
    *a1 = *i;
    a1[2] = i[1];
    v5 = sub_1E5DCFB2B30((__int64)a1, (__int64)&v19, (__int64)a3, a4);
    if ( v5 )
      break;
    --v12;
    LODWORD(v21) = BYTE4(v21) + (_DWORD)v21;
  }
  *a1 = v14;
  a1[2] = v15;
  return v5;
}

