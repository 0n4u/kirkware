// RVA 0x37ddb0  size 470 B  kind function
// class -
// symbol sub_1E5DCF7DDB0  category unclassified
// body is Hex-Rays output, unmodified: 0037ddb0.c
// RVA 0x37DDB0  EA 0x1E5DCF7DDB0  size 470
// name sub_1E5DCF7DDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7DDB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // esi
  __int64 *v9; // r14
  __int64 *v10; // rax
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  __int64 v14; // r13
  __int64 *v15; // r12
  unsigned int v16; // r14d
  int v17; // ebx
  void *v18; // rax
  int v19; // ebp
  void *v20; // r12
  __int64 *v21; // rbx
  __int64 v22; // rsi
  __int64 *v23; // [rsp+20h] [rbp-38h]

  v8 = 0;
  v9 = sub_1E5DCF7DD30(a1, a3);
  if ( *v9 )
  {
    *(_QWORD *)(*v9 + 8) = a2;
    return 0;
  }
  v10 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(a4 + 8))(a4, 16);
  if ( !v10 )
    return 64;
  *v9 = (__int64)v10;
  v12 = (_DWORD *)(a3 + 8);
  *v10 = a1;
  v13 = (_DWORD *)(a3 + 8);
  v10[1] = a2;
  if ( *(_DWORD *)(a3 + 8) < *(_DWORD *)a3 )
  {
LABEL_27:
    *v13 = *v12 + 1;
    return v8;
  }
  v14 = *(unsigned int *)(a3 + 4);
  v15 = *(__int64 **)(a3 + 32);
  v16 = 0;
  v23 = v15;
  v17 = 2 * v14;
  *(_DWORD *)(a3 + 4) = 2 * v14;
  *(_DWORD *)a3 = 2 * (int)v14 / 3u;
  if ( (v14 & 0x40000000) != 0 )
  {
    *(_QWORD *)(a3 + 32) = 0;
    return 6;
  }
  if ( !v17 )
  {
    *(_QWORD *)(a3 + 32) = 0;
    v19 = 0;
    goto LABEL_18;
  }
  if ( v17 <= 0xFFFFFFF )
  {
    v18 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a4 + 8))(a4, (unsigned int)(16 * v14));
    v19 = 64;
    v20 = v18;
    if ( v18 )
      v19 = 0;
    v16 = v19;
    if ( v18 && v17 > 0 )
    {
      memset(v18, 0, 16 * (int)v14);
      *(_QWORD *)(a3 + 32) = v20;
      v15 = v23;
    }
    else
    {
      *(_QWORD *)(a3 + 32) = v18;
      if ( v19 )
        goto LABEL_25;
      v15 = v23;
    }
LABEL_18:
    v21 = v15;
    if ( (_DWORD)v14 )
    {
      v22 = v14;
      do
      {
        if ( *v21 )
          *sub_1E5DCF7DD30(*(_QWORD *)*v21, a3) = *v21;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(a4 + 16))(a4, v15);
      v8 = v19;
LABEL_26:
      v12 = (_DWORD *)(a3 + 8);
      v13 = (_DWORD *)(a3 + 8);
      goto LABEL_27;
    }
LABEL_25:
    v8 = v16;
    if ( v16 )
      return v16;
    goto LABEL_26;
  }
  *(_QWORD *)(a3 + 32) = 0;
  return 10;
}

