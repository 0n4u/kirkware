// RVA 0x3a4bf0  size 432 B  kind function
// class -
// symbol sub_1E5DCFA4BF0  category unclassified
// body is Hex-Rays output, unmodified: 003a4bf0.c
// RVA 0x3A4BF0  EA 0x1E5DCFA4BF0  size 432
// name sub_1E5DCFA4BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4BF0(_BYTE *a1, unsigned int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // r14
  int v6; // r13d
  _BYTE *v7; // rbx
  __int64 v8; // rdi
  __int64 result; // rax
  unsigned __int8 *v10; // rdx
  char v11; // bp
  _BYTE *v12; // r12
  char v13; // r15
  unsigned __int8 *v14; // rdi
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rsi
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned __int64 v21; // rax
  char v22; // al
  _BYTE v23[256]; // [rsp+30h] [rbp-148h] BYREF

  v5 = *(_QWORD *)(a4 + 160);
  v6 = (int)a1;
  v7 = a1;
  v8 = a2;
  result = sub_1E5DCF7AAD0(v5, a3);
  if ( !(_DWORD)result )
  {
    v10 = v23;
    v11 = 1;
    v12 = &v7[v8];
    v13 = 0;
    v14 = v23;
    if ( v7 >= v12 )
    {
LABEL_27:
      result = 0;
      goto LABEL_28;
    }
    v15 = 0x100003601LL;
    while ( 1 )
    {
      if ( v14 >= v10 )
      {
        v16 = BaseFeature::vfunc2(v5);
        v17 = v16;
        v18 = *(_DWORD *)(v5 + 8) - v16;
        if ( !v18 )
          goto LABEL_26;
        v19 = 256;
        if ( v18 < 0x100 )
          v19 = *(_DWORD *)(v5 + 8) - v16;
        result = sub_1E5DCF7A320(v5, v23, v19);
        if ( (_DWORD)result )
          break;
        v14 = v23;
        v20 = BaseFeature::vfunc2(v5);
        v15 = 0x100003601LL;
        v10 = &v23[v20 - v17];
      }
      v21 = *v14;
      if ( (unsigned int)(v21 - 48) >= 0xA )
      {
        if ( (unsigned __int8)(v21 - 97) > 5u )
        {
          if ( (unsigned __int8)(v21 - 65) > 5u )
          {
            if ( (unsigned __int8)v21 <= 0x20u && _bittest64(&v15, v21) )
              goto LABEL_24;
            if ( (_BYTE)v21 != 62 )
            {
LABEL_26:
              result = 160;
              break;
            }
            v22 = 0;
            v13 = 1;
          }
          else
          {
            v22 = v21 - 55;
          }
        }
        else
        {
          v22 = v21 - 87;
        }
      }
      else
      {
        v22 = v21 - 48;
      }
      if ( v11 )
        *v7 = 16 * v22;
      else
        *v7++ += v22;
      v11 = 1 - v11;
      if ( v13 )
        goto LABEL_27;
LABEL_24:
      if ( v7 >= v12 )
        goto LABEL_27;
      ++v14;
    }
  }
LABEL_28:
  *a5 = (_DWORD)v7 - v6;
  return result;
}

