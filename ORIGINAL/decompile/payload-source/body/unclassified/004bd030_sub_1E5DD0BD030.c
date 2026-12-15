// RVA 0x4bd030  size 310 B  kind function
// class -
// symbol sub_1E5DD0BD030  category unclassified
// body is Hex-Rays output, unmodified: 004bd030.c
// RVA 0x4BD030  EA 0x1E5DD0BD030  size 310
// name sub_1E5DD0BD030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0BD030(_OWORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r10d
  int v14; // r9d
  __int64 v15; // rdi
  __int64 v16; // r11
  int v17; // r8d
  int v18; // r13d
  unsigned int v19; // edx
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned int v23; // edx
  _DWORD *v24; // rcx
  int v25; // eax
  __int128 v27; // [rsp+20h] [rbp-48h]
  __int128 v28; // [rsp+30h] [rbp-38h]

  v9 = *(_DWORD *)(a5 + 12);
  v10 = sub_1E5DD0BE628(a5, a4);
  v13 = 0;
  v14 = v10;
  if ( !v9 )
    sub_1E5DD0CEBC4(v12, v11);
  v15 = *(_QWORD *)(a4 + 8);
  v16 = *(int *)(a5 + 16);
  v17 = -1;
  v18 = -1;
  v19 = v9;
  while ( 1 )
  {
    v20 = v19--;
    v21 = v15 + 20LL * v19;
    if ( v14 > *(_DWORD *)(v21 + v16 + 4) && v14 <= *(_DWORD *)(v21 + v16 + 8) )
      break;
    if ( !v19 )
    {
      v22 = 0;
      goto LABEL_7;
    }
  }
  v22 = v16 + v15 + 20LL * (unsigned int)(v20 - 1);
LABEL_7:
  v23 = 0;
  v24 = (_DWORD *)(v15 + v16);
  do
  {
    if ( (!v22 || *v24 > *(_DWORD *)(v22 + 4) && v24[1] <= *(_DWORD *)(v22 + 8)) && a3 >= *v24 && a3 <= v24[1] )
    {
      v18 = v23;
      if ( v17 == -1 )
        v17 = v23;
    }
    ++v23;
    v24 += 5;
  }
  while ( v23 < v9 );
  v25 = 0;
  *(_QWORD *)&v27 = a2;
  *(_QWORD *)&v28 = a2;
  if ( v17 != -1 )
    v25 = v17;
  DWORD2(v27) = v25;
  if ( v17 != -1 )
    v13 = v18 + 1;
  DWORD2(v28) = v13;
  *a1 = v27;
  a1[1] = v28;
  return a1;
}

