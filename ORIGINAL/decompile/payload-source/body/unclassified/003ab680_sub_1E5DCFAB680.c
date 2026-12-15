// RVA 0x3ab680  size 576 B  kind function
// class -
// symbol sub_1E5DCFAB680  category unclassified
// body is Hex-Rays output, unmodified: 003ab680.c
// RVA 0x3AB680  EA 0x1E5DCFAB680  size 576
// name sub_1E5DCFAB680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB680(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v8; // r14
  unsigned int v9; // r8d
  __int16 v10; // r9
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  unsigned __int16 *v16; // rdx
  int v17; // ebp
  unsigned int v18; // ebp
  int v19; // edx
  int v20; // r8d
  char *v21; // rbx
  __int64 v22; // rcx
  unsigned int v23; // esi
  __int64 v24; // r8
  _BYTE *v25; // rcx
  char *i; // rdx
  char v27; // al
  unsigned int v28; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a2;
  v28 = 0;
  if ( !v4 )
    return 35;
  v8 = *(_QWORD *)(v4 + 216);
  if ( !v8 || a3 >= *(_DWORD *)(v4 + 16) )
    return 6;
  if ( a3 )
    v9 = a3 - 1;
  else
    v9 = *(unsigned __int8 *)(v8 + 106);
  v10 = *(_WORD *)(v8 + 4);
  v11 = 4;
  if ( v10 == 768 )
    v11 = 6;
  v12 = 118;
  v13 = v9 * v11;
  if ( v10 == 768 )
    v12 = 148;
  v14 = (unsigned int)(v13 + v12);
  v15 = -2;
  if ( v10 == 768 )
    v15 = -4;
  if ( (unsigned int)v14 >= *(_DWORD *)(v8 + 8) - 2 + v15 )
    return 3;
  v16 = (unsigned __int16 *)(*(_QWORD *)(v8 + 160) + v14);
  *(_DWORD *)(a1 + 108) = *v16;
  v17 = v10 == 768 ? *((unsigned __int8 *)v16 + 3) | (v16[2] << 8) : *((unsigned __int8 *)v16 + 3);
  v18 = *((unsigned __int8 *)v16 + 2) | (v17 << 8);
  if ( v18 >= *(_DWORD *)(v8 + 8) )
    return 3;
  v19 = *(unsigned __int16 *)(v8 + 96);
  *(_DWORD *)(a1 + 104) = v19;
  *(_BYTE *)(a1 + 130) = 1;
  *(_DWORD *)(a1 + 144) = 0;
  v20 = *(unsigned __int16 *)(v8 + 80);
  *(_DWORD *)(a1 + 148) = v20;
  *(_DWORD *)(a1 + 96) = 1651078259;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a1 + 108) << 6;
  v19 <<= 6;
  *(_DWORD *)(a1 + 52) = v19;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 108) << 6;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = v20 << 6;
  sub_1E5DCF7DB80((_DWORD *)(a1 + 48), v19);
  if ( (a4 & 0x400000) != 0 )
    return v28;
  v21 = (char *)(*(_QWORD *)(v8 + 160) + v18);
  v22 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
  v23 = (unsigned int)(*(_DWORD *)(a1 + 108) + 7) >> 3;
  *(_DWORD *)(a1 + 112) = v23;
  if ( !v23 || v18 + v23 * *(_DWORD *)(a1 + 104) > *(_DWORD *)(v8 + 8) )
    return 3;
  v24 = sub_1E5DCF7CD80(v22, v23, 0, *(_DWORD *)(a1 + 104), 0, (int *)&v28);
  *(_QWORD *)(a1 + 120) = v24;
  result = v28;
  if ( v28 )
    return result;
  do
  {
    v25 = (_BYTE *)v24;
    for ( i = &v21[*(unsigned int *)(a1 + 104)]; v21 < i; v25 += *(int *)(a1 + 112) )
    {
      v27 = *v21++;
      *v25 = v27;
    }
    ++v24;
    --v23;
  }
  while ( v23 );
  *(_DWORD *)(*(_QWORD *)(a1 + 240) + 8LL) = 1;
  return v28;
}

