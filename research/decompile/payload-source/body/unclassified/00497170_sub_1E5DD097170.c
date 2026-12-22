// RVA 0x497170  size 862 B  kind function
// class -
// symbol sub_1E5DD097170  category unclassified
// body is Hex-Rays output, unmodified: 00497170.c
// RVA 0x497170  EA 0x1E5DD097170  size 862
// name sub_1E5DD097170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097170(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, unsigned __int64 a5)
{
  __int64 v6; // rdx
  __int64 v8; // r12
  unsigned int v10; // r14d
  size_t v11; // rax
  __int64 v12; // rdi
  size_t v13; // rsi
  bool v14; // zf
  __int64 result; // rax
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // edi
  int v20; // eax
  __int64 v21; // r9
  unsigned __int64 v22; // r8
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax

  v6 = *a4;
  v8 = a3;
  if ( *a4 >= a5 )
    return 0;
  v10 = 0;
  while ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 != 1 )
    {
      switch ( *(_DWORD *)a1 )
      {
        case 2:
          goto LABEL_34;
        case 3:
          sub_1E5DD087520(a1 + 160, (__int64 *)(a1 + 152), 3, v8, a4, a5);
          if ( *(_QWORD *)(a1 + 152) != 3 )
            return 0;
          *(_DWORD *)a1 = 4;
LABEL_11:
          v11 = *(_QWORD *)(a1 + 136);
          v12 = *a4;
          v13 = a5 - *a4;
          if ( v13 >= v11 )
            v13 = *(_QWORD *)(a1 + 136);
          memmove((void *)(v12 + v8), (const void *)(*(_QWORD *)a2 + *(unsigned int *)(a2 + 24) - v11), v13);
          v14 = *(_QWORD *)(a1 + 136) == v13;
          *(_QWORD *)(a1 + 136) -= v13;
          *a4 = v12 + v13;
LABEL_35:
          if ( !v14 )
            return 0;
          *(_DWORD *)a1 = 0;
          goto LABEL_37;
        case 4:
          goto LABEL_11;
      }
      goto LABEL_37;
    }
LABEL_18:
    v16 = *(_DWORD *)(a2 + 100);
    v17 = 0x200000 - *(_DWORD *)(a1 + 136);
    if ( v17 >= v16 )
      v18 = v17 + *(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 28) - v16;
    else
      v18 = 0;
    v19 = *(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 28);
    v20 = sub_1E5DD095930(*(_QWORD *)(a1 + 8), a2, a1 + 166, (_QWORD *)(a1 + 144), 0x10000, v18);
    v21 = *(unsigned int *)(a2 + 28);
    v22 = *(_QWORD *)(a1 + 136) + (unsigned int)(*(_DWORD *)(a2 + 24) - v21 - v19);
    *(_QWORD *)(a1 + 136) = v22;
    if ( v20 != 1 )
      return 0;
    if ( *(_QWORD *)(a1 + 144) < v22 )
    {
      if ( *(_BYTE *)(a1 + 128) )
      {
        v23 = -32;
        v24 = 0;
        if ( !*(_BYTE *)(a1 + 130) )
          v23 = -64;
        *(_BYTE *)(a1 + 160) = v23;
      }
      else
      {
        v24 = 1;
        if ( *(_BYTE *)(a1 + 129) )
          *(_BYTE *)(a1 + 161) = -96;
        else
          *(_BYTE *)(a1 + 161) = 0x80;
      }
      *(_QWORD *)(a1 + 152) = v24;
      *(_BYTE *)(v24 + a1 + 160) += (unsigned int)(v22 - 1) >> 16;
      *(_BYTE *)(v24 + a1 + 161) = (unsigned __int16)(v22 - 1) >> 8;
      *(_BYTE *)(v24 + a1 + 162) = v22 - 1;
      v25 = *(_QWORD *)(a1 + 144) - 1LL;
      *(_BYTE *)(v24 + a1 + 163) = (unsigned __int16)(*(_WORD *)(a1 + 144) - 1) >> 8;
      *(_BYTE *)(v24 + a1 + 164) = v25;
      if ( *(_BYTE *)(a1 + 128) )
        sub_1E5DD0968B0((_DWORD *)(a1 + 16), (_BYTE *)(a1 + v24 + 165));
      *(_QWORD *)(a1 + 144) += 6LL;
      *(_BYTE *)(a1 + 129) = 0;
      v8 = a3;
      *(_BYTE *)(a1 + 128) = 0;
      *(_BYTE *)(a1 + 130) = 0;
      *(_DWORD *)a1 = 2;
LABEL_34:
      sub_1E5DD087520(a1 + 160, (__int64 *)(a1 + 152), *(_QWORD *)(a1 + 144), v8, a4, a5);
      v14 = *(_QWORD *)(a1 + 152) == *(_QWORD *)(a1 + 144);
      goto LABEL_35;
    }
    v14 = *(_BYTE *)(a1 + 130) == 0;
    *(_QWORD *)(a1 + 136) = v22 + v21;
    *(_DWORD *)(a2 + 28) = 0;
    *(_BYTE *)(a1 + 160) = v14 + 1;
    *(_WORD *)(a1 + 129) = 1;
    *(_BYTE *)(a1 + 162) = v22 + v21 - 1;
    *(_BYTE *)(a1 + 161) = (unsigned __int16)(v22 + v21 - 1) >> 8;
    *(_QWORD *)(a1 + 152) = 0;
    *(_DWORD *)a1 = 3;
LABEL_37:
    v6 = *a4;
    if ( *a4 >= a5 )
      return 0;
  }
  if ( *(_DWORD *)(a2 + 28) + *(_DWORD *)(a2 + 36) - *(_DWORD *)(a2 + 24) )
  {
    if ( *(_BYTE *)(a1 + 129) )
    {
      result = sub_1E5DD095FE0(*(_QWORD *)(a1 + 8), (_DWORD *)(a1 + 16));
      if ( (_DWORD)result )
        return result;
    }
    *(_QWORD *)(a1 + 136) = 0;
    *(_QWORD *)(a1 + 144) = 0;
    *(_DWORD *)a1 = 1;
    goto LABEL_18;
  }
  v26 = *(_DWORD *)(a2 + 104);
  if ( v26 == 3 )
  {
    *(_BYTE *)(v6 + v8) = 0;
    *a4 = v6 + 1;
  }
  LOBYTE(v10) = v26 != 0;
  return v10;
}

