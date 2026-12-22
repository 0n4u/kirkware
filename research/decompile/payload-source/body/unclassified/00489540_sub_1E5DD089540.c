// RVA 0x489540  size 1004 B  kind function
// class -
// symbol sub_1E5DD089540  category unclassified
// body is Hex-Rays output, unmodified: 00489540.c
// RVA 0x489540  EA 0x1E5DD089540  size 1004
// name sub_1E5DD089540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089540(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8,
        int a9)
{
  __int64 v10; // r10
  _QWORD *v12; // r11
  _QWORD *v13; // r8
  _QWORD *v14; // rdi
  _QWORD *v15; // r9
  __int64 *v16; // r14
  _QWORD *v17; // rdx
  _QWORD *v18; // r15
  unsigned __int64 v19; // r12
  _QWORD *v20; // rbp
  unsigned int v21; // r13d
  __int64 v22; // rax
  unsigned int v23; // r8d
  __int64 v24; // r9
  unsigned int v25; // r8d
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 result; // rax
  __int64 v29; // rdi
  __int64 v30; // r13
  unsigned int v31; // eax
  _QWORD *v32; // rdx
  unsigned int v33; // ebp
  __int64 v34; // rdx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int v40; // ecx
  bool v41; // zf
  _QWORD v42[13]; // [rsp+50h] [rbp-68h] BYREF
  int v43; // [rsp+C0h] [rbp+8h]
  __int64 v44; // [rsp+C8h] [rbp+10h]
  __int64 v45; // [rsp+D0h] [rbp+18h]

  v45 = a3;
  v44 = a2;
  v10 = a3;
  v12 = (_QWORD *)(a1 + 16);
  v13 = (_QWORD *)(a1 + 16);
  v14 = (_QWORD *)(a1 + 24);
  v15 = (_QWORD *)(a1 + 16);
  v16 = (__int64 *)(a1 + 56);
  v17 = (_QWORD *)(a1 + 24);
  v18 = (_QWORD *)(a1 + 16);
  v19 = a5;
  v20 = (_QWORD *)(a1 + 16);
  v21 = 1;
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      goto LABEL_25;
    case 1:
      goto LABEL_30;
    case 2:
      goto LABEL_2;
    case 3:
      goto LABEL_7;
    case 4:
      goto LABEL_10;
    case 5:
      goto LABEL_15;
    default:
      return 11;
  }
  while ( 1 )
  {
LABEL_15:
    v35 = 20;
    if ( !*(_DWORD *)(a1 + 4) )
      v35 = 12;
    sub_1E5DD087520(v10, a4, v19, a1 + 64, v16, v35);
    if ( *v16 < v35 )
      return 0;
    v17 = (_QWORD *)(a1 + 24);
    v36 = v35 + *(_QWORD *)(a1 + 24);
    *v16 = 0;
    *(_QWORD *)(a1 + 24) = v36;
    if ( !*(_BYTE *)(a1 + 49) && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a1 + 64)
      || *v20 != *(_QWORD *)(a1 + 68)
      || *(_DWORD *)(a1 + 4) && v36 != *(_QWORD *)(a1 + 76) )
    {
      return 9;
    }
    if ( !*(_BYTE *)(a1 + 50) )
      return v21;
    v10 = v45;
    v12 = (_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 51) = 0;
    v14 = (_QWORD *)(a1 + 24);
    *(_DWORD *)a1 = 0;
    v13 = v20;
LABEL_25:
    v37 = *v16;
    v43 = 1346984524;
    if ( v37 < 4 )
    {
      while ( 1 )
      {
        v38 = *a4;
        if ( *a4 >= v19 )
          break;
        if ( *(_BYTE *)(v38 + v10) != *((_BYTE *)&v43 + v37) )
        {
          result = 7;
          if ( !*(_BYTE *)(a1 + 51) )
            return 1;
          return result;
        }
        ++v37;
        *a4 = v38 + 1;
        v13 = v12;
        *v16 = v37;
        v17 = v14;
        if ( v37 >= 4 )
          goto LABEL_29;
      }
      if ( *(_BYTE *)(a1 + 51) || a9 != 3 )
        return 0;
      return v21;
    }
LABEL_29:
    *v16 = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *v13 = 0;
    *v17 = 4;
    *(_DWORD *)a1 = 1;
LABEL_30:
    v39 = *a4;
    if ( *a4 >= v19 )
      return 0;
    v40 = *(unsigned __int8 *)(v39 + v10);
    *(_DWORD *)(a1 + 4) = v40;
    *a4 = v39 + 1;
    if ( v40 > 1 )
      return 8;
    ++*(_QWORD *)(a1 + 24);
    v41 = *(_BYTE *)(a1 + 48) == 0;
    *(_DWORD *)a1 = 2;
    if ( !v41 )
      return 4;
LABEL_2:
    v22 = *a4;
    if ( *a4 >= v19 )
      return 0;
    v23 = *(unsigned __int8 *)(v22 + v10);
    ++*(_QWORD *)(a1 + 24);
    v24 = v23 & 0x1F;
    *a4 = v22 + 1;
    v25 = v23 >> 5;
    if ( (unsigned int)(v24 - 12) > 0x11 || (_DWORD)v24 == 12 && v25 )
      return 9;
    *(_QWORD *)(a1 + 108) = 3;
    v26 = v25 << (v24 - 4);
    *(_DWORD *)(a1 + 116) = 2;
    *(_QWORD *)(a1 + 96) = 0;
    *(_DWORD *)(a1 + 88) = (1 << v24) - v26;
    v27 = sub_1E5DD090D40(a1 + 88, v17, v26, v24);
    *(_DWORD *)a1 = 3;
    *(_QWORD *)(a1 + 40) = v27 + 0x8000;
    v15 = (_QWORD *)(a1 + 16);
LABEL_7:
    v18 = v15;
    if ( *(_QWORD *)(a1 + 40) > *(_QWORD *)(a1 + 32) )
      return 6;
    memset(&v42[3], 0, 24);
    v42[0] = 0x4000000000000001LL;
    v42[1] = sub_1E5DD090D30;
    v42[2] = a1 + 88;
    result = sub_1E5DD087AF0(a1 + 200, v44, v42);
    if ( (_DWORD)result )
      return result;
    v10 = v45;
    v16 = (__int64 *)(a1 + 56);
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)a1 = 4;
LABEL_10:
    v29 = *a4;
    v30 = *a7;
    v31 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, __int64, _QWORD *, __int64, int))(a1 + 224))(
            *(_QWORD *)(a1 + 200),
            v44,
            v10,
            a4,
            v19,
            a6,
            a7,
            a8,
            a9);
    v32 = a7;
    v33 = v31;
    *(_QWORD *)(a1 + 24) += *a4 - v29;
    v34 = *v32 - v30;
    *v18 += v34;
    if ( !*(_BYTE *)(a1 + 49) && v34 )
      *(_DWORD *)(a1 + 8) = sub_1E5DD091280(v30 + a6, v34, *(unsigned int *)(a1 + 8));
    if ( v33 != 1 )
      return v33;
    v10 = v45;
    v20 = (_QWORD *)(a1 + 16);
    *(_DWORD *)a1 = 5;
    v21 = 1;
  }
}

