// RVA 0x3bff50  size 496 B  kind function
// class -
// symbol sub_1E5DCFBFF50  category unclassified
// body is Hex-Rays output, unmodified: 003bff50.c
// RVA 0x3BFF50  EA 0x1E5DCFBFF50  size 496
// name sub_1E5DCFBFF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFBFF50(__int64 a1, unsigned int a2, int a3, int *a4)
{
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // r10
  int v9; // r12d
  int v10; // edi
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  _DWORD *v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rbp
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  int v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+90h] [rbp+8h]
  int v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v27 = a1;
  v5 = a3;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    v6 = 1;
    if ( a2 <= 1 )
      v6 = a2;
    v7 = a1 + 48 * v6;
    if ( a3 > 0 )
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)a1;
        v9 = 0;
        v10 = a4[1];
        v11 = v10;
        v12 = *a4;
        v26 = v8;
        if ( v10 < 0 )
        {
          v13 = v12 + v10;
          v9 = 3;
          if ( v10 != -21 )
            v9 = 1;
          v10 = 0;
          if ( v11 != -21 )
            v13 = v12;
          v12 = v13;
        }
        v14 = *(_DWORD *)(v7 + 24);
        v15 = 0;
        v16 = *(_DWORD **)(v7 + 32);
        if ( v14 )
        {
          while ( *v16 != v12 || v16[1] != v10 )
          {
            ++v15;
            v16 += 3;
            if ( v15 >= v14 )
              goto LABEL_15;
          }
        }
        else
        {
LABEL_15:
          v17 = *(_DWORD *)(v7 + 28);
          v18 = v14 + 1;
          if ( (unsigned int)v18 > v17 )
          {
            *(_QWORD *)(v7 + 32) = sub_1E5DCF7CD80(v8, 12, v17, (v14 + 8) & 0xFFFFFFF8, *(_QWORD *)(v7 + 32), &v24);
            v19 = v24;
            if ( v24 )
              goto LABEL_28;
            v8 = v26;
            *(_DWORD *)(v7 + 28) = (v18 + 7) & 0xFFFFFFF8;
          }
          v20 = *(_QWORD *)(v7 + 32);
          v21 = 3 * v18;
          *(_DWORD *)(v7 + 24) = v18;
          v5 = v28;
          *(_DWORD *)(v20 + 4 * v21 - 12) = v12;
          *(_DWORD *)(v20 + 4 * v21 - 8) = v10;
          *(_DWORD *)(v20 + 4 * v21 - 4) = v9;
        }
        v22 = *(unsigned int *)(v7 + 40);
        if ( (_DWORD)v22 )
        {
          v23 = *(_QWORD *)(v7 + 48) + 8 * (3 * v22 - 3);
          v25 = v23;
        }
        else
        {
          v19 = sub_1E5DCFC0490(v7 + 40, v8, &v25);
          if ( v19 )
            goto LABEL_28;
          v23 = v25;
        }
        if ( v15 >= *(_DWORD *)v23 )
        {
          v19 = sub_1E5DCFC0400(v23, v15 + 1, v26);
          if ( v19 )
          {
LABEL_28:
            *(_DWORD *)(v27 + 8) = v19;
            return;
          }
          *(_DWORD *)v23 = v15 + 1;
        }
        v28 = --v5;
        a4 += 2;
        *(_BYTE *)(*(_QWORD *)(v23 + 8) + ((unsigned __int64)v15 >> 3)) |= 128 >> (v15 & 7);
        if ( v5 <= 0 )
          return;
        a1 = v27;
      }
    }
  }
}

