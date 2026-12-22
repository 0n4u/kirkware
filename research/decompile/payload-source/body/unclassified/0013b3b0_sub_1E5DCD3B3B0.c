// RVA 0x13b3b0  size 964 B  kind function
// class -
// symbol sub_1E5DCD3B3B0  category unclassified
// body is Hex-Rays output, unmodified: 0013b3b0.c
// RVA 0x13B3B0  EA 0x1E5DCD3B3B0  size 964
// name sub_1E5DCD3B3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3B3B0(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 v5; // cl
  int v7; // r11d
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  int v11; // r12d
  int v12; // ebp
  int v13; // ecx
  int v14; // r15d
  _BYTE *v15; // rax
  int v16; // r14d
  int v17; // esi
  int v18; // edi
  __int64 v19; // r8
  unsigned __int8 *v20; // rax
  unsigned __int8 v21; // cl
  unsigned __int8 *v22; // rax
  unsigned __int8 v23; // cl
  unsigned __int8 *v24; // rax
  int v25; // r10d
  int v26; // r10d
  __int64 v27; // rdx
  char v28; // cl
  int v29; // r10d
  int v30; // ecx
  unsigned int v31; // edi
  __int64 v32; // rcx
  unsigned __int8 *v33; // rcx
  unsigned __int8 v34; // dl
  _BYTE *v35; // rcx
  unsigned __int8 *v36; // rax
  int v37; // r8d
  __int64 v38; // rcx
  int v39; // [rsp+20h] [rbp-48h]
  __int64 v40; // [rsp+28h] [rbp-40h]
  int v41; // [rsp+70h] [rbp+8h]
  int v42; // [rsp+80h] [rbp+18h]
  int v43; // [rsp+88h] [rbp+20h]

  v2 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
    {
      v5 = 0;
      goto LABEL_7;
    }
    sub_1E5DCD2EF60(a1);
    v2 = *(unsigned __int8 **)(a1 + 192);
  }
  v5 = *v2;
  *(_QWORD *)(a1 + 192) = v2 + 1;
  if ( v5 > 0xCu )
    return 0;
LABEL_7:
  v7 = 1;
  v8 = 0;
  v43 = 1;
  v41 = 0;
  v9 = 1 << v5;
  v10 = v5 + 1;
  v39 = v9;
  v42 = v10;
  v11 = 0;
  v12 = (1 << (v5 + 1)) - 1;
  v13 = 0;
  v14 = v10;
  if ( v9 > 0 )
  {
    v15 = (_BYTE *)(a2 + 2102);
    do
    {
      *v15 = v13;
      v15[1] = v13++;
      *((_WORD *)v15 - 1) = -1;
      v15 += 4;
    }
    while ( v13 < v9 );
    v10 = v14;
  }
  v16 = -1;
  v17 = v9 + 2;
  v18 = 0;
  v19 = v9 + 2;
  v40 = v19;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v11 < v14 )
      {
        if ( !v18 )
        {
          v20 = *(unsigned __int8 **)(a1 + 192);
          if ( (unsigned __int64)v20 >= *(_QWORD *)(a1 + 200) )
          {
            if ( !*(_DWORD *)(a1 + 48) )
              return *(_QWORD *)(a2 + 8);
            sub_1E5DCD2EF60(a1);
            v20 = *(unsigned __int8 **)(a1 + 192);
            v8 = v41;
          }
          v21 = *v20;
          *(_QWORD *)(a1 + 192) = v20 + 1;
          v18 = v21;
          if ( !v21 )
            return *(_QWORD *)(a2 + 8);
        }
        v22 = *(unsigned __int8 **)(a1 + 192);
        --v18;
        if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v24 = *(unsigned __int8 **)(a1 + 192);
            v8 = v41;
            v23 = *v24;
            *(_QWORD *)(a1 + 192) = v24 + 1;
          }
          else
          {
            v23 = 0;
          }
        }
        else
        {
          v23 = *v22;
          *(_QWORD *)(a1 + 192) = v22 + 1;
        }
        v9 = v39;
        v19 = v40;
        v7 = v43;
        v8 |= v23 << v11;
        v10 = v42;
        v41 = v8;
        v11 += 8;
      }
      v25 = v8;
      v8 >>= v14;
      v26 = v12 & v25;
      v11 -= v14;
      v41 = v8;
      if ( v26 != v9 )
        break;
      v19 = v9 + 2LL;
      v17 = v9 + 2;
      v40 = v19;
      v14 = v10;
      v12 = (1 << v10) - 1;
      v16 = -1;
      v7 = 0;
      v43 = 0;
    }
    if ( v26 == v9 + 1 )
      break;
    if ( v26 > v17 || v7 )
      return 0;
    if ( v16 < 0 )
    {
      if ( v26 == v17 )
        return 0;
    }
    else
    {
      v27 = 4 * v19;
      ++v17;
      v40 = v19 + 1;
      if ( v17 > 0x2000 )
        return 0;
      *(_WORD *)(v27 + a2 + 2100) = v16;
      v28 = *(_BYTE *)(a2 + 4LL * v16 + 2102);
      *(_BYTE *)(v27 + a2 + 2102) = v28;
      if ( v26 != v17 )
        v28 = *(_BYTE *)(a2 + 4LL * v26 + 2102);
      *(_BYTE *)(v27 + a2 + 2103) = v28;
    }
    sub_1E5DCD3B290(a2, v26);
    if ( (v17 & v12) == 0 && v17 <= 4095 )
      v12 = (1 << ++v14) - 1;
    v9 = v39;
    v16 = v29;
    v19 = v40;
    v8 = v41;
    v10 = v42;
  }
  if ( v18 )
  {
    if ( v18 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 16) && (v30 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v30 < v18) )
      {
        v31 = v18 - v30;
        v32 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(v32, v31, v19);
      }
      else
      {
        *(_QWORD *)(a1 + 192) += v18;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
    }
  }
  while ( 1 )
  {
    v33 = *(unsigned __int8 **)(a1 + 192);
    if ( (unsigned __int64)v33 >= *(_QWORD *)(a1 + 200) )
    {
      if ( !*(_DWORD *)(a1 + 48) )
        return *(_QWORD *)(a2 + 8);
      sub_1E5DCD2EF60(a1);
      v36 = *(unsigned __int8 **)(a1 + 192);
      v34 = *v36;
      v35 = v36 + 1;
    }
    else
    {
      v34 = *v33;
      v35 = v33 + 1;
    }
    *(_QWORD *)(a1 + 192) = v35;
    if ( !v34 )
      break;
    if ( *(_QWORD *)(a1 + 16) && (v37 = *(_DWORD *)(a1 + 200) - (_DWORD)v35, v37 < v34) )
    {
      v38 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v38, (unsigned int)v34 - v37);
    }
    else
    {
      *(_QWORD *)(a1 + 192) = &v35[v34];
    }
  }
  return *(_QWORD *)(a2 + 8);
}

