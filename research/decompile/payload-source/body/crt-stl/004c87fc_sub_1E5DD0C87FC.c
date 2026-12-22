// RVA 0x4c87fc  size 950 B  kind function
// class -
// symbol sub_1E5DD0C87FC  category crt-stl
// body is Hex-Rays output, unmodified: 004c87fc.c
// RVA 0x4C87FC  EA 0x1E5DD0C87FC  size 950
// name sub_1E5DD0C87FC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C87FC(unsigned __int64 a1, int a2, unsigned __int8 a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // rbx
  bool v6; // zf
  __int64 v8; // rsi
  int v9; // r15d
  int v10; // ecx
  __int64 v11; // r9
  char v12; // dl
  int v13; // ebp
  int v14; // edi
  int v15; // r8d
  int v16; // r10d
  int v17; // r13d
  __int64 v18; // r12
  bool v19; // r15
  int v20; // eax
  unsigned __int8 v21; // al
  unsigned __int64 *v22; // rcx
  char v24; // cl
  unsigned int v25; // ebp
  __int64 v26; // r12
  bool v27; // r15
  int v28; // eax
  unsigned __int8 v29; // al
  __int64 *v30; // r8
  unsigned __int64 *v31; // r9
  __int64 v32; // r8
  int v33; // edx
  int v34; // [rsp+70h] [rbp+8h]

  v5 = a1;
  v6 = !_BitScanReverse64(&a1, a1);
  v8 = a3;
  v9 = a2;
  if ( v6 )
    v10 = 0;
  else
    v10 = a1 + 1;
  v11 = a5;
  v12 = *(_BYTE *)(a5 + 8);
  v13 = (v12 != 0 ? 53 : 24) - v10;
  v14 = v9 - v13;
  v15 = v12 != 0 ? 1023 : 127;
  if ( v9 - v13 <= v15 )
  {
    if ( v14 < (v12 != 0 ? -1022 : -126) )
    {
      v16 = v15 + v9 - 1;
      v14 = -v15;
      v34 = v16;
      if ( v16 < 0 )
      {
        v17 = -v16;
        if ( (unsigned int)-v16 >= 0x40 )
        {
          v5 = 0;
LABEL_28:
          v12 = *(_BYTE *)(v11 + 8);
          if ( !v5 )
          {
            v22 = *(unsigned __int64 **)v11;
            if ( v12 )
              *v22 = v8 << 63;
            else
              *(_DWORD *)v22 = (_DWORD)v8 << 31;
            return 2;
          }
          if ( v5 > (-(__int64)(v12 != 0) & 0xFFFFFFF800000uLL) + 0x7FFFFF )
            v14 = v9 - v16 - v13 - 1;
          goto LABEL_67;
        }
        v18 = v5 & (1LL << ((unsigned __int8)v17 - 1));
        v19 = !a4 || (((1LL << ((unsigned __int8)v17 - 1)) - 1) & v5) != 0;
        if ( !v18 && !v19 )
          goto LABEL_26;
        v20 = sub_1E5DD0E44C0();
        if ( v20 )
        {
          if ( v20 != 256 )
          {
            v11 = a5;
            v16 = v34;
            if ( v20 == 512 )
            {
              v21 = v8 ^ 1;
LABEL_27:
              v9 = a2;
              v5 = v21 + (v5 >> v17);
              goto LABEL_28;
            }
LABEL_26:
            v21 = 0;
            goto LABEL_27;
          }
          v21 = v8;
        }
        else
        {
          if ( !v18 || !v19 && (v5 & (1LL << v17)) == 0 )
          {
            v11 = a5;
            v16 = v34;
            goto LABEL_26;
          }
          v21 = 1;
        }
        v11 = a5;
        v16 = v34;
        goto LABEL_27;
      }
      v24 = v15 + v9 - 1;
      goto LABEL_66;
    }
    if ( v13 >= 0 )
    {
      if ( v13 > 0 )
      {
        v24 = (v12 != 0 ? 53 : 24) - v10;
LABEL_66:
        v5 <<= v24;
        goto LABEL_67;
      }
      goto LABEL_67;
    }
    v25 = v10 - (*(_BYTE *)(a5 + 8) != 0 ? 53 : 24);
    if ( v25 >= 0x40 )
    {
      v5 = 0;
LABEL_58:
      v12 = *(_BYTE *)(v11 + 8);
      if ( v5 > (-(__int64)(v12 != 0) & 0x1FFFFFFF000000uLL) + 0xFFFFFF )
      {
        v5 >>= 1;
        if ( ++v14 > (v12 != 0 ? 1023 : 127) )
          goto LABEL_60;
      }
LABEL_67:
      v31 = *(unsigned __int64 **)v11;
      v32 = v5 & ((-(__int64)(v12 != 0) & 0xFFFFFFF800000LL) + 0x7FFFFF);
      if ( v12 )
      {
        *v31 = v32
             | ((__int64)(v14 + 1023) << 52) ^ (((__int64)(v14 + 1023) << 52) ^ (v8 << 63)) & 0x8000000000000000uLL;
      }
      else
      {
        v33 = (*(_DWORD *)v31 & 0x7FFFFFFF | ((_DWORD)v8 << 31))
            ^ ((*(_DWORD *)v31 & 0x7FFFFFFF | ((_DWORD)v8 << 31))
             ^ ((v14 + 127) << 23))
            & 0x7F800000;
        *(_DWORD *)v31 = v33 ^ (v32 ^ v33) & 0x7FFFFF;
      }
      return 0;
    }
    v26 = v5 & (1LL << ((unsigned __int8)v25 - 1));
    v27 = !a4 || (((1LL << ((unsigned __int8)v25 - 1)) - 1) & v5) != 0;
    if ( !v26 && !v27 )
      goto LABEL_56;
    v28 = sub_1E5DD0E44C0();
    if ( v28 )
    {
      if ( v28 != 256 )
      {
        v11 = a5;
        if ( v28 == 512 )
        {
          v29 = v8 ^ 1;
LABEL_57:
          v5 = v29 + (v5 >> v25);
          goto LABEL_58;
        }
LABEL_56:
        v29 = 0;
        goto LABEL_57;
      }
      v29 = v8;
    }
    else
    {
      if ( !v26 || !v27 && (v5 & (1LL << v25)) == 0 )
      {
        v11 = a5;
        goto LABEL_56;
      }
      v29 = 1;
    }
    v11 = a5;
    goto LABEL_57;
  }
LABEL_60:
  v30 = *(__int64 **)v11;
  if ( v12 )
    *v30 = (v8 << 63) | 0x7FF0000000000000LL;
  else
    *(_DWORD *)v30 = ((_DWORD)v8 << 31) | 0x7F800000;
  return 3;
}

