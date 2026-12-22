// RVA 0x3d71c0  size 250 B  kind function
// class -
// symbol sub_1E5DCFD71C0  category unclassified
// body is Hex-Rays output, unmodified: 003d71c0.c
// RVA 0x3D71C0  EA 0x1E5DCFD71C0  size 250
// name sub_1E5DCFD71C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD71C0(_DWORD *a1, int a2, int a3)
{
  int v3; // r15d
  int *v4; // rdi
  int v8; // eax
  int *v9; // r14
  unsigned int v10; // ebp
  int v11; // r8d
  int v12; // ecx
  int v13; // r10d
  int v14; // edx

  v3 = a1[17];
  v4 = a1 + 17;
  if ( a3 == v3 )
    goto LABEL_10;
  v8 = a1[28];
  v9 = a1 + 17;
  v10 = (v3 >= a3) + 1;
  if ( v8 != v10 )
  {
    if ( v8 && sub_1E5DCFD6EB0((__int64)a1) || (unsigned __int8)sub_1E5DCFD7430(a1, v10) )
      return 1;
    v9 = a1 + 17;
  }
  v11 = a1[19];
  v12 = a1[18];
  v13 = *v4;
  v14 = a1[16];
  if ( v3 >= a3 )
  {
    v4 = v9;
    if ( !(unsigned __int8)sub_1E5DCFD72C0((_DWORD)a1, v14, -v13, a2, -a3, -v11, -v12) )
      goto LABEL_10;
  }
  else if ( !(unsigned __int8)sub_1E5DCFD72C0((_DWORD)a1, v14, v13, a2, a3, v12, v11) )
  {
    v4 = v9;
LABEL_10:
    a1[16] = a2;
    *v4 = a3;
    return 0;
  }
  return 1;
}

