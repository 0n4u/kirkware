// RVA 0x3c7730  size 911 B  kind function
// class -
// symbol sub_1E5DCFC7730  category unclassified
// body is Hex-Rays output, unmodified: 003c7730.c
// RVA 0x3C7730  EA 0x1E5DCFC7730  size 911
// name sub_1E5DCFC7730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC7730(__int64 a1, __int64 *a2)
{
  unsigned int (__fastcall *v2)(__int64, __int64, __int64 *, unsigned int *); // rax
  unsigned __int8 **v3; // r14
  unsigned int v6; // ebx
  int v7; // r12d
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // r15
  unsigned int v10; // ebp
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned __int8 *v14; // rcx
  __int16 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672);
  v3 = (unsigned __int8 **)(a1 + 1136);
  *(_QWORD *)(a1 + 1136) = 0;
  *(_QWORD *)(a1 + 1144) = 0;
  *(_DWORD *)(a1 + 1152) = 0;
  if ( v2(a1, 1128418371, a2, &v20) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(
           a1,
           1161972803,
           a2,
           &v20)
      && (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(
           a1,
           1651273571,
           a2,
           &v20) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(a1, 1935829368, a2, &v20);
      if ( v6 )
        goto LABEL_46;
      *(_DWORD *)(a1 + 1148) = 3;
    }
    else
    {
      *(_DWORD *)(a1 + 1148) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1148) = 2;
  }
  if ( v20 < 8 )
    goto LABEL_45;
  v7 = BaseFeature::vfunc2((__int64)a2);
  if ( *(_DWORD *)(a1 + 1148) == 1 || *(_DWORD *)(a1 + 1148) == 2 )
  {
    v6 = sub_1E5DCF79FB0(a2, v20, v3);
    if ( v6 )
      goto LABEL_46;
    v14 = *v3;
    v13 = v20;
    *(_DWORD *)(a1 + 1144) = v20;
    v15 = v14[3] | (unsigned __int16)((v14[2] | (unsigned __int16)(_byteswap_ushort(*(_WORD *)v14) << 8)) << 8);
    v16 = v14[7] | ((v14[6] | ((v14[5] | (v14[4] << 8)) << 8)) << 8);
    v17 = (v14[3] | ((v14[2] | (((*v14 << 8) | v14[1]) << 8)) << 8)) & 0xFFFF0000;
    if ( v17 != 0x20000 && v15 != 512 && v17 != 196608 && v15 != 768 )
    {
      v6 = 2;
      goto LABEL_46;
    }
    if ( v16 < 0x10000 )
    {
      if ( 48 * v16 + 8 > v13 )
        v16 = (v13 - 8) / 0x30;
      *(_DWORD *)(a1 + 1152) = v16;
      goto LABEL_35;
    }
    goto LABEL_45;
  }
  if ( *(_DWORD *)(a1 + 1148) == 3 )
  {
    v6 = sub_1E5DCF79E20(a2, 8u);
    if ( !v6 )
    {
      v8 = sub_1E5DCF7A100((__int64)a2);
      v9 = sub_1E5DCF7A100((__int64)a2);
      v10 = sub_1E5DCF7A060((__int64)a2);
      sub_1E5DCF79F60(a2);
      if ( !v8 )
      {
        v6 = 2;
        goto LABEL_46;
      }
      if ( ((v9 - 1) & 0xFFFD) == 0 && v10 < 0x10000 )
      {
        if ( v9 == 3 )
          *(_DWORD *)(a1 + 8) |= 0x40000u;
        if ( 4 * v10 + 8 > v20 )
          v10 = (v20 - 8) >> 2;
        v11 = BaseFeature::vfunc2((__int64)a2);
        v6 = sub_1E5DCF7AAD0((__int64)a2, (unsigned int)(v11 - 8));
        if ( v6 )
          goto LABEL_46;
        v12 = 4 * v10 + 8;
        *(_DWORD *)(a1 + 1144) = v12;
        v6 = sub_1E5DCF79FB0(a2, v12, v3);
        if ( v6 )
          goto LABEL_46;
        *(_DWORD *)(a1 + 1152) = v10;
        goto LABEL_24;
      }
LABEL_45:
      v6 = 3;
    }
LABEL_46:
    if ( *v3 )
      sub_1E5DCF7AA80((__int64)a2, v3);
    *(_QWORD *)(a1 + 1144) = 0;
    return v6;
  }
LABEL_24:
  v13 = v20;
LABEL_35:
  v18 = *(_DWORD *)(a1 + 1148);
  *(_QWORD *)(a1 + 1240) = 0;
  if ( v18 == 3 )
  {
    *(_DWORD *)(a1 + 1240) = v7;
    *(_DWORD *)(a1 + 1244) = v13;
  }
  else if ( v18
         && (!(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(a1 + 672))(a1, 1128416340, a2, &v21)
          || !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(a1 + 672))(a1, 1161970772, a2, &v21)
          || !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(a1 + 672))(a1, 1650745716, a2, &v21)) )
  {
    *(_DWORD *)(a1 + 1240) = BaseFeature::vfunc2((__int64)a2);
    *(_DWORD *)(a1 + 1244) = v21;
  }
  if ( !*(_DWORD *)(a1 + 1244) )
    *(_DWORD *)(a1 + 1152) = 0;
  return 0;
}

