// RVA 0x3b5130  size 385 B  kind function
// class -
// symbol sub_1E5DCFB5130  category unclassified
// body is Hex-Rays output, unmodified: 003b5130.c
// RVA 0x3B5130  EA 0x1E5DCFB5130  size 385
// name sub_1E5DCFB5130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5130(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // ecx

  v8 = *(_QWORD *)(a2 + 1000);
  memset(a1, 0, 0x448u);
  a1[1] = a2;
  *((_BYTE *)a1 + 89) = 1;
  a1[2] = a4;
  v13 = *(_QWORD *)(a2 + 152);
  v14 = 0;
  *a1 = v13;
  if ( a4 )
  {
    v15 = **(_QWORD **)(a4 + 240);
    a1[3] = v15;
    a1[4] = v15 + 24;
    a1[5] = v15 + 96;
    sub_1E5DCF76510(v15);
    a1[13] = 0;
    a1[12] = 0;
    if ( a5 )
    {
      if ( a3 )
      {
        v16 = **(_QWORD ***)(a3 + 56);
        if ( v16 )
        {
          a1[13] = *v16;
          a1[12] = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 40LL);
        }
      }
    }
  }
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  *((_OWORD *)a1 + 7) = *(_OWORD *)&off_1E5DD19CEA0;
  *((_OWORD *)a1 + 8) = *(_OWORD *)off_1E5DD19CEB0;
  *((_OWORD *)a1 + 9) = *(_OWORD *)off_1E5DD19CEC0;
  *((_OWORD *)a1 + 10) = *(_OWORD *)off_1E5DD19CED0;
  a1[22] = v8;
  v17 = *(_DWORD *)(v8 + 160);
  *((_DWORD *)a1 + 255) = v17;
  a1[130] = *(_QWORD *)(v8 + 1464);
  if ( *(_DWORD *)(v8 + 1548) != 1 )
  {
    if ( v17 >= 0x4D8 )
    {
      v14 = 0x8000;
      if ( v17 < 0x846C )
        v14 = 1131;
    }
    else
    {
      v14 = 107;
    }
  }
  *((_DWORD *)a1 + 265) = a6;
  a1[135] = a7;
  *((_DWORD *)a1 + 257) = v14;
  a1[136] = a8;
  return a8;
}

