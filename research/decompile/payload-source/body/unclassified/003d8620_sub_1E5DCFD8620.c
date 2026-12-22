// RVA 0x3d8620  size 402 B  kind function
// class -
// symbol sub_1E5DCFD8620  category unclassified
// body is Hex-Rays output, unmodified: 003d8620.c
// RVA 0x3D8620  EA 0x1E5DCFD8620  size 402
// name sub_1E5DCFD8620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD8620(int *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  _OWORD *v4; // rbx
  int v7; // ecx
  __int64 v8; // rsi
  __int64 v9; // rax
  _OWORD *v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a3;
  v4 = nullptr;
  if ( !a1 || !a2 )
    return 6;
  v7 = *a1;
  v8 = a3[1];
  if ( (*(_DWORD *)v8 != v7 || *(_DWORD *)(v8 + 4) != a1[1]) && (v7 != *(_DWORD *)a2 || a1[1] != *(_DWORD *)(a2 + 4)) )
  {
    v13 = 0;
    if ( v3 )
    {
      v11 = (_OWORD *)sub_1E5DCF7CD20(v3, 48, (int *)&v13);
      v12 = v13;
      if ( v13 )
        return v12;
      v4 = v11;
      *v11 = xmmword_1E5DD1AD888;
      v11[1] = xmmword_1E5DD1AD898;
      v11[2] = xmmword_1E5DD1AD8A8;
      v12 = v13;
    }
    else
    {
      v12 = 6;
    }
    if ( !v12 )
    {
      *((_DWORD *)v4 + 8) = 2;
      *(_QWORD *)v4 = *(_QWORD *)v8;
      *((_QWORD *)v4 + 2) = *(_QWORD *)a1;
      *((_QWORD *)v4 + 1) = *(_QWORD *)a2;
      *((_QWORD *)v4 + 5) = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = v4;
      *(_QWORD *)v8 = *(_QWORD *)a2;
    }
    return v12;
  }
  if ( *(_DWORD *)v8 != *(_DWORD *)a2 || *(_DWORD *)(v8 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v13 = 0;
    if ( v3 )
    {
      v9 = sub_1E5DCF7CD20(v3, 48, (int *)&v13);
      if ( !v13 )
      {
        *(_OWORD *)v9 = xmmword_1E5DD1AD888;
        *(_OWORD *)(v9 + 16) = xmmword_1E5DD1AD898;
        *(_OWORD *)(v9 + 32) = xmmword_1E5DD1AD8A8;
        if ( !v13 )
        {
          *(_DWORD *)(v9 + 32) = 1;
          *(_QWORD *)v9 = *(_QWORD *)v8;
          *(_QWORD *)(v9 + 8) = *(_QWORD *)a2;
          *(_QWORD *)(v9 + 40) = *(_QWORD *)(v8 + 8);
          *(_QWORD *)(v8 + 8) = v9;
          *(_QWORD *)v8 = *(_QWORD *)a2;
        }
      }
    }
  }
  return 0;
}

