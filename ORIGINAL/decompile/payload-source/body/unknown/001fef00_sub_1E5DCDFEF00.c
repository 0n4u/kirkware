// RVA 0x1fef00  size 364 B  kind function
// class -
// symbol sub_1E5DCDFEF00  category unknown
// body is Hex-Rays output, unmodified: 001fef00.c
// RVA 0x1FEF00  EA 0x1E5DCDFEF00  size 364
// name sub_1E5DCDFEF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCDFEF00(__int64 a1, float a2, unsigned __int8 *a3, unsigned __int64 a4, float a5)
{
  unsigned __int8 *v5; // r15
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm2_4
  unsigned __int8 *v12; // rsi
  char v13; // di
  unsigned __int8 *v14; // rbx
  float v15; // xmm5_4
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int8 *v19; // r8
  float v20; // xmm0_4
  float v21; // xmm2_4
  unsigned __int8 *result; // rax

  v5 = nullptr;
  v9 = 0.0;
  v10 = 0.0;
  v11 = 0.0;
  v12 = a3;
  v13 = 1;
  v14 = a3;
  v15 = a5 / a2;
  if ( (unsigned __int64)a3 >= a4 )
    return v14;
  v16 = 0x8800500600000000uLL;
  while ( 1 )
  {
    v17 = (unsigned int)(char)*v14;
    a5 = *(float *)&v17;
    if ( (unsigned int)v17 >= 0x80 )
    {
      LODWORD(v18) = sub_1E5DCDC6A00((unsigned int *)&a5, v14, a4);
      v17 = LODWORD(a5);
      v18 = (int)v18;
    }
    else
    {
      v18 = 1;
    }
    v19 = &v14[v18];
    if ( (unsigned int)v17 >= 0x20 )
      break;
    if ( (_DWORD)v17 == 10 )
    {
      v11 = 0.0;
      v10 = 0.0;
      v9 = 0.0;
      v13 = 1;
    }
    else if ( (_DWORD)v17 != 13 )
    {
      break;
    }
LABEL_27:
    v14 += v18;
    if ( (unsigned __int64)v19 >= a4 )
      goto LABEL_32;
  }
  if ( (int)v17 >= *(_DWORD *)a1 )
    v20 = *(float *)(a1 + 16);
  else
    v20 = *(float *)(*(_QWORD *)(a1 + 8) + 4LL * (unsigned int)v17);
  if ( (_DWORD)v17 == 32 || (_DWORD)v17 == 9 || (_DWORD)v17 == 12288 )
  {
    if ( v13 )
    {
      v9 = v9 + v11;
      v12 = v14;
      v11 = 0.0;
    }
    v11 = v11 + v20;
  }
  else
  {
    v10 = v10 + v20;
    if ( v13 )
    {
      v12 = &v14[v18];
    }
    else
    {
      v21 = v11 + v10;
      v5 = v12;
      v10 = 0.0;
      v9 = v9 + v21;
      v11 = 0.0;
    }
    if ( (unsigned int)v17 > 0x3F || !_bittest64((const __int64 *)&v16, v17) )
    {
      v13 = 1;
      goto LABEL_26;
    }
  }
  v13 = 0;
LABEL_26:
  if ( (float)(v10 + v9) <= v15 )
    goto LABEL_27;
  if ( v15 > v10 )
  {
    v14 = v12;
    if ( v5 )
      v14 = v5;
  }
LABEL_32:
  result = v14 + 1;
  if ( v14 != a3 )
    return v14;
  return result;
}

