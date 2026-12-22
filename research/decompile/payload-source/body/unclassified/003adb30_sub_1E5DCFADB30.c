// RVA 0x3adb30  size 1100 B  kind function
// class -
// symbol sub_1E5DCFADB30  category unclassified
// body is Hex-Rays output, unmodified: 003adb30.c
// RVA 0x3ADB30  EA 0x1E5DCFADB30  size 1100
// name sub_1E5DCFADB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFADB30(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r12
  __int64 result; // rax
  __int16 v8; // si
  unsigned int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // r15
  char v12; // bp
  int v13; // eax
  __int64 v14; // rax
  _DWORD *v15; // rdi
  int v16; // edx
  __int16 v17; // bp
  int v18; // r8d
  int v19; // ecx
  __int16 v20; // r14
  __int16 v21; // dx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  int v31; // edx
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rax
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rax
  int v38; // ecx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdi
  __int64 v42; // rax
  void *v43; // rax
  bool v44; // zf
  unsigned int v45; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 152);
  result = sub_1E5DCFADF80();
  v45 = result;
  if ( (_DWORD)result )
    return 3;
  v8 = 0;
  *(_QWORD *)a2 = 1;
  if ( a3 < 0 )
    return result;
  v45 = sub_1E5DCFAD530(a1, a2);
  if ( v45 )
    return 3;
  v9 = *(_DWORD *)(a2 + 316);
  v10 = 0;
  v11 = 2;
  if ( v9 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(a2 + 320) + 16LL * v10) != 256 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_7;
    }
    v12 = 1;
  }
  else
  {
LABEL_7:
    v12 = 0;
    v45 = sub_1E5DCFACBB0(a1, a2, 2);
    if ( v45 )
      return 3;
  }
  v45 = sub_1E5DCFAD2F0(a1, a2);
  if ( v45 )
    return 3;
  v45 = sub_1E5DCFACD70(a1, a2);
  if ( v45 )
    return 3;
  v45 = sub_1E5DCFACF70(a1, a2);
  if ( v45 )
    return 3;
  if ( v12 )
  {
    v45 = sub_1E5DCFACBB0(a1, a2, 256);
    if ( v45 )
      return 3;
  }
  v13 = *(_DWORD *)(a2 + 8) | 0x12;
  *(_DWORD *)(a2 + 8) = v13;
  if ( *(_BYTE *)(a2 + 331) )
    *(_DWORD *)(a2 + 8) = v13 | 4;
  v45 = sub_1E5DCFAD8B0(a2);
  if ( v45 )
    return 3;
  v14 = sub_1E5DCFACB10(a2, (__int64)"FAMILY_NAME");
  if ( v14 && *(_BYTE *)(v14 + 8) )
  {
    *(_QWORD *)(a2 + 24) = sub_1E5DCF7CF20(v3, *(const void **)(v14 + 16), (int *)&v45);
    if ( v45 )
      return 3;
  }
  else
  {
    *(_QWORD *)(a2 + 24) = 0;
  }
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 424);
  *(_DWORD *)(a2 + 40) = 1;
  v15 = sub_1E5DCF7CC10(v3, 16, (int *)&v45);
  *(_QWORD *)(a2 + 48) = v15;
  if ( !v45 )
  {
    v16 = *(_DWORD *)(a2 + 336);
    v17 = 0;
    v18 = *(_DWORD *)(a2 + 340);
    v19 = -(v18 + v16);
    if ( v18 + v16 > 0 )
      v19 = v18 + v16;
    if ( v19 <= 0x7FFF )
    {
      v21 = v18 + v16;
      v20 = -v21;
      if ( v21 > 0 )
        v20 = v21;
    }
    else
    {
      v20 = 0x7FFF;
    }
    *(_WORD *)v15 = v20;
    v22 = sub_1E5DCFACB10(a2, (__int64)"AVERAGE_WIDTH");
    if ( v22 )
    {
      v23 = *(_DWORD *)(v22 + 16);
      v24 = -v23;
      if ( v23 > 0 )
        v24 = v23;
      if ( v24 <= 327665 )
      {
        v27 = v23 + 5;
        v26 = v27 / 10;
        if ( ((v27 / 10) & 0x8000u) != 0 )
          v26 = v27 / -10;
        v25 = 2;
        v11 = (__int64)v15;
      }
      else
      {
        v25 = 2;
        LOWORD(v26) = 0x7FFF;
        v11 = (__int64)v15;
      }
    }
    else
    {
      v26 = (2 * v20 + 1) / 3;
      v25 = (__int64)v15;
    }
    *(_WORD *)(v11 + v25) = v26;
    v28 = sub_1E5DCFACB10(a2, (__int64)"POINT_SIZE");
    if ( v28 )
    {
      v29 = -*(_DWORD *)(v28 + 16);
      if ( *(int *)(v28 + 16) > 0 )
        v29 = *(_DWORD *)(v28 + 16);
      if ( v29 <= 328898 )
        v15[1] = sub_1E5DCF77650(v29, 460800, 72270);
      else
        v15[1] = 0x7FFF;
    }
    v30 = sub_1E5DCFACB10(a2, (__int64)"PIXEL_SIZE");
    if ( v30 )
    {
      v31 = *(_DWORD *)(v30 + 16);
      v32 = -v31;
      if ( v31 > 0 )
        v32 = v31;
      if ( v32 <= 0x7FFF )
      {
        v33 = -(__int16)v31;
        if ( (v31 & 0x8000u) == 0 )
          v33 = (__int16)v31;
        v15[3] = v33 << 6;
      }
      else
      {
        v15[3] = 2097088;
      }
    }
    v34 = sub_1E5DCFACB10(a2, (__int64)"RESOLUTION_X");
    if ( v34 )
    {
      v35 = *(_DWORD *)(v34 + 16);
      v36 = -v35;
      if ( v35 > 0 )
        v36 = v35;
      if ( v36 <= 0x7FFF )
      {
        if ( (v35 & 0x8000u) != 0 )
          LOWORD(v35) = -(__int16)v35;
        v8 = v35;
      }
      else
      {
        v8 = 0x7FFF;
      }
    }
    v37 = sub_1E5DCFACB10(a2, (__int64)"RESOLUTION_Y");
    if ( v37 )
    {
      v38 = *(_DWORD *)(v37 + 16);
      v39 = -v38;
      if ( v38 > 0 )
        v39 = v38;
      if ( v39 <= 0x7FFF )
      {
        if ( (v38 & 0x8000u) != 0 )
          LOWORD(v38) = -(__int16)v38;
        v17 = v38;
      }
      else
      {
        v17 = 0x7FFF;
      }
    }
    v40 = v15[3];
    if ( !v40 )
    {
      v40 = v15[1];
      v15[3] = v40;
      if ( v17 )
      {
        v40 = sub_1E5DCF77650(v40, v17, 72);
        v15[3] = v40;
      }
    }
    if ( v8 && v17 )
      v40 = sub_1E5DCF77650(v40, v8, v17);
    v15[2] = v40;
    v41 = sub_1E5DCFACB10(a2, (__int64)"CHARSET_REGISTRY");
    v42 = sub_1E5DCFACB10(a2, (__int64)"CHARSET_ENCODING");
    if ( !v41 || !*(_BYTE *)(v41 + 8) || !v42 || !*(_BYTE *)(v42 + 8) )
    {
LABEL_80:
      result = v45;
      if ( !v45 )
        return result;
      return 3;
    }
    v43 = sub_1E5DCF7CF20(v3, *(const void **)(v42 + 16), (int *)&v45);
    v44 = v45 == 0;
    *(_QWORD *)(a2 + 296) = v43;
    if ( v44 )
    {
      *(_QWORD *)(a2 + 304) = sub_1E5DCF7CF20(v3, *(const void **)(v41 + 16), (int *)&v45);
      goto LABEL_80;
    }
  }
  return 3;
}

