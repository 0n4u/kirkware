// RVA 0x3B5130  EA 0x1E5DCFB5130  size 385
// name sub_1E5DCFB5130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5130(
        __int64 a1,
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
  sub_1E5DD16B110(a1, 0, 1096);
  *(_QWORD *)(a1 + 8) = a2;
  *(_BYTE *)(a1 + 89) = 1;
  *(_QWORD *)(a1 + 16) = a4;
  v13 = *(_QWORD *)(a2 + 152);
  v14 = 0;
  *(_QWORD *)a1 = v13;
  if ( a4 )
  {
    v15 = **(_QWORD **)(a4 + 240);
    *(_QWORD *)(a1 + 24) = v15;
    *(_QWORD *)(a1 + 32) = v15 + 24;
    *(_QWORD *)(a1 + 40) = v15 + 96;
    sub_1E5DCF76510(v15);
    *(_QWORD *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 96) = 0;
    if ( a5 )
    {
      if ( a3 )
      {
        v16 = **(_QWORD ***)(a3 + 56);
        if ( v16 )
        {
          *(_QWORD *)(a1 + 104) = *v16;
          *(_QWORD *)(a1 + 96) = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 40LL);
        }
      }
    }
  }
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)&off_1E5DD19CEA0;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)off_1E5DD19CEB0;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)off_1E5DD19CEC0;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)off_1E5DD19CED0;
  *(_QWORD *)(a1 + 176) = v8;
  v17 = *(_DWORD *)(v8 + 160);
  *(_DWORD *)(a1 + 1020) = v17;
  *(_QWORD *)(a1 + 1040) = *(_QWORD *)(v8 + 1464);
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
  *(_DWORD *)(a1 + 1060) = a6;
  *(_QWORD *)(a1 + 1080) = a7;
  *(_DWORD *)(a1 + 1028) = v14;
  *(_QWORD *)(a1 + 1088) = a8;
  return a8;
}

