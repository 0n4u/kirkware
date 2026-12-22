// RVA 0x51fc00  size 944 B  kind function
// class -
// symbol sub_1E5DD11FC00  category unclassified
// body is Hex-Rays output, unmodified: 0051fc00.c
// RVA 0x51FC00  EA 0x1E5DD11FC00  size 944
// name sub_1E5DD11FC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11FC00(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9)
{
  unsigned __int8 *v11; // rcx
  __int64 v12; // rdi
  bool v13; // zf
  __int64 result; // rax
  int v15; // eax
  unsigned __int8 *v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned int v21; // r8d
  unsigned int v22; // ebx
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 *v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  size_t v32; // [rsp+80h] [rbp-80h]
  const void *v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int8 *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h]
  unsigned __int8 *v38; // [rsp+B8h] [rbp-48h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  _BYTE v42[24]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v43[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v44[96]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v45[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v46[32]; // [rsp+190h] [rbp+90h] BYREF

  v11 = *(unsigned __int8 **)(a1 + 16);
  v29 = a4;
  v30 = a3;
  v12 = (__int64)&v11[*(_QWORD *)(a1 + 8)];
  v25 = 0;
  v13 = *(_DWORD *)a1 == 48;
  v23 = 0;
  v26 = 5;
  v28 = v11;
  if ( !v13 )
    return 4294955166LL;
  v15 = sub_1E5DD11E140(&v28, v12, (__int64)v39, &v36);
  if ( v15 )
    return (unsigned int)(v15 - 12032);
  if ( v40 != 9 || *(_QWORD *)v41 != 0x5010DF78648862ALL || *(_BYTE *)(v41 + 8) != 12 )
    return 4294955392LL;
  v16 = &v38[v37];
  v24 = v38;
  if ( (_DWORD)v36 != 48 )
    return 4294955166LL;
  v17 = sub_1E5DD11E750((char **)&v24, (__int64)&v38[v37], &v34, 4);
  if ( !v17 )
  {
    v35 = v24;
    v24 += v34;
    v17 = sub_1E5DD11E5C0((char **)&v24, (__int64)v16, &v25);
    if ( !v17 )
    {
      if ( v24 == v16 )
        goto LABEL_18;
      v17 = sub_1E5DD11E5C0((char **)&v24, (__int64)v16, (int *)&v23);
      if ( !v17 || v17 == -98 )
      {
        if ( v24 == v16 )
          goto LABEL_18;
        v17 = sub_1E5DD11E280(&v24, (__int64)v16, (__int64)v42);
        if ( !v17 )
        {
          if ( !(unsigned int)sub_1E5DD11ED70((__int64)v42, &v26) )
          {
            if ( v24 != v16 )
              return 4294955162LL;
            goto LABEL_18;
          }
          return 4294955392LL;
        }
      }
    }
  }
  v13 = v17 == 12032;
  result = (unsigned int)(v17 - 12032);
  if ( !v13 )
    return result;
LABEL_18:
  v18 = sub_1E5DD11E140(&v28, v12, (__int64)v43, &v31);
  if ( v18 )
    return (unsigned int)(v18 - 12032);
  if ( (unsigned int)sub_1E5DD11EAA0((__int64)v43, &v27) )
    return 4294955392LL;
  v19 = sub_1E5DD12B670(v27);
  v20 = v19;
  if ( !v19 )
    return 4294955392LL;
  v23 = ((*(_DWORD *)(v19 + 8) >> 2) & 0x3C0u) >> 3;
  if ( (_DWORD)v31 != 4 )
    return 4294955264LL;
  v21 = *(_DWORD *)(v19 + 8);
  if ( v32 != ((v21 >> 3) & 0x1C) )
    return 4294955264LL;
  if ( a2 )
  {
    if ( a2 != 1 || a8 >= a6 + (v21 & 0x1F) - a6 % (v21 & 0x1F) )
      goto LABEL_29;
    return 4294967188LL;
  }
  if ( a8 < a6 )
    return 4294967188LL;
LABEL_29:
  sub_1E5DD12B740(v44);
  memmove(v46, v33, v32);
  v22 = sub_1E5DD11FFB0(v26, v30, v29, (_DWORD)v35, v34, v25, v23, (__int64)v45);
  if ( !v22 )
  {
    v22 = sub_1E5DD12B8D0(v44, v20);
    if ( !v22 )
    {
      v22 = sub_1E5DD12B820(v44, v45, 8 * v23, a2);
      if ( !v22 )
      {
        v22 = sub_1E5DD12B760(v44, 0);
        if ( !v22 )
        {
          v22 = sub_1E5DD12B2B0((unsigned int)v44, (unsigned int)v46, v32, a5, a6, a7, a9);
          if ( v22 )
            v22 = -11776;
        }
      }
    }
  }
  sub_1E5DD12B610(v44);
  return v22;
}

