// RVA 0x497f90  size 574 B  kind function
// class -
// symbol sub_1E5DD097F90  category unclassified
// body is Hex-Rays output, unmodified: 00497f90.c
// RVA 0x497F90  EA 0x1E5DD097F90  size 574
// name sub_1E5DD097F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097F90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 a8,
        int a9)
{
  unsigned __int64 *v9; // rbp
  unsigned __int64 v11; // r13
  __int64 v12; // r11
  int v14; // r12d
  __int64 v15; // rsi
  _DWORD *v16; // rdi
  unsigned int v17; // ecx
  unsigned int v18; // edi
  __int64 (__fastcall *v19)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, void *, unsigned __int64 *, __int64, int); // r10
  __int64 v20; // rcx
  void *v21; // rax
  unsigned int v22; // esi
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rbp
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // edx
  unsigned int v29; // eax
  __int64 result; // rax
  __int64 v31; // [rsp+98h] [rbp+10h]

  v31 = a2;
  v9 = a7;
  v11 = a8;
  v12 = a3;
  if ( *a7 < a8 )
  {
    v14 = a9;
    v15 = a1 + 40;
    while ( 1 )
    {
      if ( *a4 >= a5 && !v14 )
        return 0;
      v16 = (_DWORD *)(a1 + 144);
      if ( !*(_DWORD *)(a1 + 144) )
      {
        v17 = *(_DWORD *)(a1 + 64);
        v16 = (_DWORD *)(a1 + 144);
        if ( v17 >= *(_DWORD *)(a1 + 72) )
          break;
      }
LABEL_25:
      v15 = a1 + 40;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64 *, unsigned __int64))(a1 + 8))(
                 *(_QWORD *)a1,
                 a1 + 40,
                 a6,
                 v9,
                 v11);
      if ( (_DWORD)result )
      {
        *v16 = 0;
        return result;
      }
      if ( *v9 >= v11 )
        return 0;
      v12 = a3;
      a2 = v31;
    }
    v16 = (_DWORD *)(a1 + 144);
    if ( v17 >= *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 56) )
    {
      v18 = (*(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 12)) & 0xFFFFFFF0;
      memmove(*(void **)v15, (const void *)(*(_QWORD *)v15 + v18), *(_DWORD *)(v15 + 36) - v18);
      *(_DWORD *)(v15 + 20) += v18;
      *(_DWORD *)(v15 + 24) -= v18;
      *(_DWORD *)(v15 + 32) -= v18;
      *(_DWORD *)(v15 + 36) -= v18;
      v16 = (_DWORD *)(a1 + 144);
      v12 = a3;
      a2 = v31;
    }
    v19 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, void *, unsigned __int64 *, __int64, int))(a1 + 184);
    v20 = *(unsigned int *)(a1 + 48);
    a8 = *(unsigned int *)(a1 + 76);
    v21 = *(void **)v15;
    if ( v19 )
    {
      v22 = v19(*(_QWORD *)(a1 + 160), a2, v12, a4, a5, v21, &a8, v20, v14);
    }
    else
    {
      sub_1E5DD087520(v12, a4, a5, (__int64)v21, (__int64 *)&a8, v20);
      if ( v14 && *a4 == a5 )
      {
        v22 = 1;
        v16 = (_DWORD *)(a1 + 144);
      }
      else
      {
        v22 = 0;
        v16 = (_DWORD *)(a1 + 144);
      }
    }
    v23 = a8;
    v24 = *(_QWORD *)(a1 + 40);
    v25 = v16;
    *(_DWORD *)(a1 + 76) = a8;
    *(_QWORD *)(v23 + v24) = 0;
    v26 = *(_DWORD *)(a1 + 76);
    if ( v22 == 1 )
    {
      v22 = 0;
      *v16 = v14;
    }
    else
    {
      v27 = *(_DWORD *)(a1 + 56);
      if ( v26 <= v27 )
      {
LABEL_20:
        v28 = *(_DWORD *)(a1 + 80);
        if ( v28 )
        {
          v29 = *(_DWORD *)(a1 + 64);
          v16 = v25;
          if ( v29 < *(_DWORD *)(a1 + 72) )
          {
            *(_DWORD *)(a1 + 80) = 0;
            *(_DWORD *)(a1 + 64) = v29 - v28;
            (*(void (__fastcall **)(__int64))(a1 + 96))(a1 + 40);
          }
        }
        if ( v22 )
          return v22;
        v9 = a7;
        goto LABEL_25;
      }
      v26 -= v27;
      v25 = (_DWORD *)(a1 + 144);
    }
    *(_DWORD *)(a1 + 72) = v26;
    goto LABEL_20;
  }
  return 0;
}

