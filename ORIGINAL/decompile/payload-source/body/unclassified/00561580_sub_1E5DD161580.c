// RVA 0x561580  size 524 B  kind function
// class -
// symbol sub_1E5DD161580  category unclassified
// body is Hex-Rays output, unmodified: 00561580.c
// RVA 0x561580  EA 0x1E5DD161580  size 524
// name sub_1E5DD161580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD161580(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6,
        unsigned __int8 *a7,
        _DWORD *a8,
        __int64 (__fastcall *a9)(__int64, __int64, _QWORD, int *),
        __int64 a10,
        __int64 a11)
{
  int v11; // ebx
  __int64 result; // rax
  int v14; // eax
  unsigned __int8 v15; // cl
  int v16; // eax
  int v17; // ecx
  int v18; // ebx
  __int64 *v19; // rdx
  int v20; // eax
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  int v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+100h] [rbp+0h]

  v11 = 0;
  v24 = a2;
  *a8 = 0;
  v22 = a4;
  v23 = a3;
  v21 = 0;
  v25 = 0;
  v26 = -1;
  v27 = 0;
  v28 = -1;
  v29 = 0;
  v30 = -1;
  v31 = 0;
  v32 = -1;
  v33 = 0;
  v34 = -1;
  v35 = 0;
  v36 = -1;
  v37 = 0;
  v38 = -1;
  v39 = 0;
  v40 = -1;
  v41 = 0;
  v42 = -1;
  v43 = 0;
  v44 = -1;
  v45 = 0;
  if ( !a6 )
  {
    result = 4294957056LL;
LABEL_19:
    *a8 = -1;
    return result;
  }
  if ( a7 )
  {
    sub_1E5DD161390(a1, a7, &v21);
    v11 = v21;
  }
  v14 = sub_1E5DD0FEBC0((unsigned int **)(a1 + 360));
  if ( !v14 || (v15 = v14 - 1, v16 = a6[1], !_bittest(&v16, v15)) )
    v11 |= 0x8000u;
  if ( (unsigned int)sub_1E5DD162270(a6, a1 + 360) )
    v11 |= 0x10000u;
  result = sub_1E5DD161030(a1, v24, v23, v22, a5, a6, (__int64)&v25, a11);
  if ( (_DWORD)result )
  {
LABEL_17:
    if ( (_DWORD)result == -9984 )
      result = 4294955008LL;
    goto LABEL_19;
  }
  v26 |= v11;
  v17 = v45;
  if ( v45 )
  {
    do
    {
      v18 = v17 - 1;
      v19 = &v25 + 2 * (unsigned int)(v17 - 1);
      v20 = *((_DWORD *)v19 + 2);
      v21 = v20;
      if ( a9 )
      {
        result = a9(a10, *v19, (unsigned int)(v17 - 1), &v21);
        if ( (_DWORD)result )
          goto LABEL_17;
        v20 = v21;
      }
      *a8 |= v20;
      v17 = v18;
    }
    while ( v18 );
  }
  return *a8 != 0 ? 0xFFFFD900 : 0;
}

