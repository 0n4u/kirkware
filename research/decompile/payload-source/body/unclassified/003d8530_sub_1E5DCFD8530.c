// RVA 0x3d8530  size 225 B  kind function
// class -
// symbol sub_1E5DCFD8530  category unclassified
// body is Hex-Rays output, unmodified: 003d8530.c
// RVA 0x3D8530  EA 0x1E5DCFD8530  size 225
// name sub_1E5DCFD8530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD8530(_DWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  _OWORD *v3; // rbx
  __int64 v5; // rdi
  _OWORD *v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = nullptr;
  if ( a1 )
  {
    v5 = a2[1];
    if ( *(_DWORD *)v5 == *a1 && *(_DWORD *)(v5 + 4) == a1[1] )
      return 0;
    v9 = 0;
    if ( v2 )
    {
      v7 = (_OWORD *)sub_1E5DCF7CD20(v2, 48, (int *)&v9);
      v8 = v9;
      if ( v9 )
        return v8;
      v3 = v7;
      *v7 = xmmword_1E5DD1AD888;
      v7[1] = xmmword_1E5DD1AD898;
      v7[2] = xmmword_1E5DD1AD8A8;
      v8 = v9;
    }
    else
    {
      v8 = 6;
    }
    if ( !v8 )
    {
      *((_DWORD *)v3 + 8) = 1;
      *(_QWORD *)v3 = *(_QWORD *)v5;
      *((_QWORD *)v3 + 1) = *(_QWORD *)a1;
      *((_QWORD *)v3 + 5) = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(v5 + 8) = v3;
      *(_QWORD *)v5 = *(_QWORD *)a1;
    }
    return v8;
  }
  return 6;
}

