// RVA 0x3d87c0  size 240 B  kind function
// class -
// symbol sub_1E5DCFD87C0  category unclassified
// body is Hex-Rays output, unmodified: 003d87c0.c
// RVA 0x3D87C0  EA 0x1E5DCFD87C0  size 240
// name sub_1E5DCFD87C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD87C0(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  _OWORD *v4; // rbx
  __int64 v6; // rcx
  _QWORD *v9; // rdi
  _OWORD *v10; // rax
  unsigned int v11; // ecx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v6 = *a4;
  if ( a2 && a1 && a3 )
  {
    v9 = (_QWORD *)a4[1];
    v13 = 0;
    if ( v6 )
    {
      v10 = (_OWORD *)sub_1E5DCF7CD20(v6, 48, (int *)&v13);
      v11 = v13;
      if ( v13 )
        return v11;
      v4 = v10;
      *v10 = xmmword_1E5DD1AD888;
      v10[1] = xmmword_1E5DD1AD898;
      v10[2] = xmmword_1E5DD1AD8A8;
      v11 = v13;
    }
    else
    {
      v11 = 6;
    }
    if ( !v11 )
    {
      *((_DWORD *)v4 + 8) = 3;
      *(_QWORD *)v4 = *v9;
      *((_QWORD *)v4 + 2) = *a1;
      *((_QWORD *)v4 + 3) = *a2;
      *((_QWORD *)v4 + 1) = *a3;
      *((_QWORD *)v4 + 5) = v9[1];
      v9[1] = v4;
      *v9 = *a3;
    }
    return v11;
  }
  return 6;
}

