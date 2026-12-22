// RVA 0x38cd30  size 632 B  kind function
// class -
// symbol sub_1E5DCF8CD30  category unclassified
// body is Hex-Rays output, unmodified: 0038cd30.c
// RVA 0x38CD30  EA 0x1E5DCF8CD30  size 632
// name sub_1E5DCF8CD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8CD30(__int64 a1)
{
  unsigned __int8 *v2; // rbx
  unsigned int v3; // edi
  unsigned __int64 v4; // r14
  __int64 v5; // r13
  int v6; // r12d
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned __int8 *v9; // r8
  int v10; // r11d
  __int64 v11; // r9
  unsigned __int16 v12; // dx
  char v13; // r10
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  __int16 v17; // di
  int v18; // ecx
  int v19; // ecx
  int v20; // edx
  int v21; // r8d
  __int16 v22; // ax
  int v23; // edx
  int v24; // eax

  v2 = *(unsigned __int8 **)(a1 + 288);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 296);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
  while ( 1 )
  {
    v7 = v3 + 1;
    result = sub_1E5DCF76140((__int64 *)v5, v3 + 1);
    if ( (_DWORD)result )
      return result;
    v9 = v2 + 4;
    if ( (unsigned __int64)(v2 + 4) > v4 )
      return 21;
    v10 = 0;
    v11 = *(_QWORD *)(v5 + 160) + 32LL * v3;
    *(_QWORD *)(v11 + 8) = 0;
    v12 = _byteswap_ushort(*(_WORD *)v2);
    *(_WORD *)(v11 + 4) = v12;
    v13 = v12;
    v14 = v2[3] | (v2[2] << 8);
    *(_DWORD *)v11 = v14;
    if ( v14 >= v6 )
      return 21;
    v15 = v12 & 1;
    v16 = (unsigned int)(2 * v15 + 2);
    v17 = v12 & 8;
    if ( (v12 & 8) != 0 )
    {
      v16 = (unsigned int)(2 * v15 + 4);
    }
    else if ( (v12 & 0x40) != 0 )
    {
      v16 = (unsigned int)(2 * v15 + 6);
    }
    else if ( (v12 & 0x80u) != 0 )
    {
      v16 = (unsigned int)(2 * v15 + 10);
    }
    if ( (unsigned __int64)&v9[v16] > v4 )
      return 21;
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 1) != 0 )
      {
        v2 += 8;
        *(_DWORD *)(v11 + 8) = v9[1] | (__int16)(*v9 << 8);
        v18 = v9[3] | (__int16)(v9[2] << 8);
        goto LABEL_20;
      }
      *(_DWORD *)(v11 + 8) = (char)*v9;
      v18 = (char)v2[5];
    }
    else
    {
      if ( (v12 & 1) != 0 )
      {
        v2 += 8;
        *(_DWORD *)(v11 + 8) = v9[1] | (*v9 << 8);
        v18 = v9[3] | (v9[2] << 8);
        goto LABEL_20;
      }
      *(_DWORD *)(v11 + 8) = *v9;
      v18 = v2[5];
    }
    v2 += 6;
LABEL_20:
    *(_DWORD *)(v11 + 12) = v18;
    v19 = 0x10000;
    v20 = 0x10000;
    v21 = 0;
    if ( v17 )
    {
      v22 = *v2;
      v2 += 2;
      v19 = 4 * (*(v2 - 1) | (__int16)(v22 << 8));
      v20 = v19;
    }
    else
    {
      if ( (v13 & 0x40) != 0 )
      {
        v23 = v2[1] | (__int16)(*v2 << 8);
        v2 += 4;
LABEL_26:
        v20 = 4 * v23;
        v19 = 4 * (*(v2 - 1) | (__int16)(*(v2 - 2) << 8));
        goto LABEL_27;
      }
      if ( v13 < 0 )
      {
        v23 = v2[1] | (__int16)(*v2 << 8);
        v21 = 4 * (v2[3] | (__int16)(v2[2] << 8));
        v10 = 4 * (v2[5] | (__int16)(v2[4] << 8));
        v2 += 8;
        goto LABEL_26;
      }
    }
LABEL_27:
    *(_DWORD *)(v11 + 16) = v20;
    v3 = v7;
    *(_DWORD *)(v11 + 20) = v10;
    *(_DWORD *)(v11 + 24) = v21;
    *(_DWORD *)(v11 + 28) = v19;
    if ( (v13 & 0x20) == 0 )
    {
      *(_DWORD *)(v5 + 152) = v7;
      v24 = BaseFeature::vfunc2(*(_QWORD *)(a1 + 40));
      *(_QWORD *)(a1 + 288) = v2;
      *(_DWORD *)(a1 + 248) = (_DWORD)v2 - v4 + v24;
      return 0;
    }
  }
}

