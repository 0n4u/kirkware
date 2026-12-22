// RVA 0x3a72b0  size 687 B  kind function
// class -
// symbol sub_1E5DCFA72B0  category unclassified
// body is Hex-Rays output, unmodified: 003a72b0.c
// RVA 0x3A72B0  EA 0x1E5DCFA72B0  size 687
// name sub_1E5DCFA72B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA72B0(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  __int64 *v3; // rax
  unsigned __int8 *v4; // rbx
  unsigned int v5; // r9d
  __int64 v8; // rbp
  char v9; // al
  unsigned int v10; // r12d
  __int64 result; // rax
  __int64 v12; // r14
  unsigned int v13; // r8d
  unsigned int v14; // esi
  __int64 v15; // rax
  unsigned int v16; // ebp
  _DWORD *v17; // r8
  int v18; // r11d
  unsigned __int8 *v19; // rdx
  int v20; // esi
  unsigned int v21; // r10d
  unsigned __int8 *v22; // rcx
  unsigned __int8 *v23; // rax
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // rbx
  int v26; // ecx
  int v27; // ecx
  unsigned int v28; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 *v29; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(__int64 **)(a1 + 40);
  v4 = a2 + 1;
  v5 = 0;
  v28 = 0;
  v8 = *v3;
  if ( (unsigned __int64)(a2 + 1) <= a3 )
  {
    v9 = *a2;
    v29 = a2 + 1;
    if ( v9 < 0 )
    {
      v10 = v9 & 0x3F;
      if ( (v9 & 0x40) != 0 )
      {
        result = sub_1E5DCFA71B0((unsigned __int64 *)&v29, a3);
        v28 = result;
        v5 = result;
        if ( (_DWORD)result )
          return result;
        v4 = v29;
      }
      v12 = *(unsigned int *)(a1 + 24);
      v13 = *(_DWORD *)(a1 + 28);
      if ( (unsigned int)v12 + v10 <= v13 )
        goto LABEL_10;
      v14 = (v12 + v10 + 3) & 0xFFFFFFFC;
      if ( v14 <= 0x40 )
      {
        v15 = sub_1E5DCF7CE50(v8, 24, v13, v14, *(_QWORD *)(a1 + 32), (int *)&v28);
        v5 = v28;
        *(_QWORD *)(a1 + 32) = v15;
        if ( v5 )
          return v5;
        *(_DWORD *)(a1 + 28) = v14;
LABEL_10:
        v16 = 0;
        v17 = (_DWORD *)(*(_QWORD *)(a1 + 32) + 24 * v12);
        if ( v10 )
        {
          while ( 1 )
          {
            v18 = 0;
            v19 = v4 + 1;
            v20 = 0;
            if ( (unsigned __int64)(v4 + 1) > a3 )
              break;
            v21 = *v4;
            v22 = v4 + 1;
            *v17 = 0x10000;
            if ( (v21 & 0x10) != 0 )
            {
              v19 = v4 + 3;
              if ( (unsigned __int64)(v4 + 3) > a3 )
                return 8;
              *v17 = 16 * (v4[2] | (__int16)(v4[1] << 8));
              v22 = v4 + 3;
            }
            v17[1] = 0x10000;
            if ( (v21 & 0x20) != 0 )
            {
              v19 = v22 + 2;
              if ( (unsigned __int64)(v22 + 2) > a3 )
                return 8;
              v17[1] = 16 * (v22[1] | (__int16)(*v22 << 8));
              v22 += 2;
            }
            if ( (v21 & 3) == 1 )
            {
              v19 = v22 + 2;
              if ( (unsigned __int64)(v22 + 2) > a3 )
                return 8;
              v22 += 2;
              v18 = *(v19 - 1) | (__int16)(*(v19 - 2) << 8);
            }
            else if ( (v21 & 3) == 2 )
            {
              v23 = v22 + 1;
              v22 = v23;
              if ( (unsigned __int64)v23 > a3 )
                return 8;
              v18 = (char)*v19;
              v19 = v23;
            }
            if ( ((v21 >> 2) & 3) == 1 )
            {
              v19 = v22 + 2;
              if ( (unsigned __int64)(v22 + 2) > a3 )
                return 8;
              v22 += 2;
              v20 = *(v19 - 1) | (__int16)(*(v19 - 2) << 8);
            }
            else if ( ((v21 >> 2) & 3) == 2 )
            {
              v24 = v22 + 1;
              v22 = v24;
              if ( (unsigned __int64)v24 > a3 )
                return 8;
              v20 = (char)*v19;
              v19 = v24;
            }
            v17[2] = v18;
            v17[3] = v20;
            if ( (v21 & 0x40) != 0 )
            {
              v25 = v22 + 2;
              if ( (unsigned __int64)(v22 + 2) > a3 )
                return 8;
              v26 = v22[1] | (*v22 << 8);
            }
            else
            {
              v25 = v22 + 1;
              if ( (unsigned __int64)(v22 + 1) > a3 )
                return 8;
              v26 = *v19;
            }
            v17[5] = v26;
            if ( (v21 & 0x80u) == 0 )
            {
              v4 = v25 + 2;
              if ( (unsigned __int64)v4 > a3 )
                return 8;
              v27 = *(v4 - 2);
            }
            else
            {
              v4 = v25 + 3;
              if ( (unsigned __int64)v4 > a3 )
                return 8;
              v27 = *(v4 - 2) | (*(v4 - 3) << 8);
            }
            ++v16;
            v17[4] = *(v4 - 1) | (v27 << 8);
            v17 += 6;
            ++*(_DWORD *)(a1 + 24);
            if ( v16 >= v10 )
              return v28;
          }
          return 8;
        }
        return v5;
      }
    }
  }
  return 8;
}

