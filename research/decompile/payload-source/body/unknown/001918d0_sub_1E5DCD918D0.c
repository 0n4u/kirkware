// RVA 0x1918d0  size 652 B  kind function
// class -
// symbol sub_1E5DCD918D0  category unknown
// body is Hex-Rays output, unmodified: 001918d0.c
// RVA 0x1918D0  EA 0x1E5DCD918D0  size 652
// name sub_1E5DCD918D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD918D0(__int64 a1, int *a2, _DWORD *a3, _QWORD *a4, _QWORD *a5, __int64 a6)
{
  int *v6; // rsi
  int v7; // ebp
  unsigned int v10; // r8d
  unsigned __int64 v11; // r14
  int v12; // r15d
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r11
  __int64 v15; // rbx
  int v16; // r10d
  __int64 v17; // rsi
  int v18; // r13d
  char v19; // al
  unsigned __int64 result; // rax
  unsigned __int64 v21; // rdx
  int v22; // ebx
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r8
  __int64 v32; // [rsp+58h] [rbp+30h]

  v6 = a2;
  v7 = 1;
  v10 = 1000000000;
  v11 = *(_QWORD *)a6 - *a4;
  v12 = -*(_DWORD *)(a6 + 8);
  v13 = *(_QWORD *)a6 - *a5;
  v14 = 1LL << -*(_BYTE *)(a6 + 8);
  v15 = *(_QWORD *)a6 >> -*(_BYTE *)(a6 + 8);
  v32 = (v14 - 1) & *(_QWORD *)a6;
  if ( (unsigned int)v15 < 0x3B9ACA00 )
  {
    v10 = 100000000;
    if ( (unsigned int)v15 < 0x5F5E100 )
    {
      v10 = 10000000;
      if ( (unsigned int)v15 < 0x989680 )
      {
        v10 = 1000000;
        if ( (unsigned int)v15 < 0xF4240 )
        {
          v10 = 100000;
          if ( (unsigned int)v15 < 0x186A0 )
          {
            v10 = 10000;
            if ( (unsigned int)v15 < 0x2710 )
            {
              v10 = 1000;
              if ( (unsigned int)v15 < 0x3E8 )
              {
                if ( (unsigned int)v15 < 0x64 )
                {
                  if ( (unsigned int)v15 < 0xA )
                  {
                    v10 = 1;
                    v16 = 1;
                  }
                  else
                  {
                    v10 = 10;
                    v16 = 2;
                  }
                }
                else
                {
                  v10 = 100;
                  v16 = 3;
                }
              }
              else
              {
                v16 = 4;
              }
            }
            else
            {
              v16 = 5;
            }
          }
          else
          {
            v16 = 6;
          }
        }
        else
        {
          v16 = 7;
        }
      }
      else
      {
        v16 = 8;
      }
    }
    else
    {
      v16 = 9;
    }
  }
  else
  {
    v16 = 10;
  }
  while ( 1 )
  {
    v17 = *v6;
    v18 = v17 + 1;
    --v16;
    v19 = (unsigned int)v15 / v10 + 48;
    LODWORD(v15) = (unsigned int)v15 % v10;
    *(_BYTE *)(v17 + a1) = v19;
    result = (unsigned __int64)a2;
    v21 = v32 + ((unsigned __int64)(unsigned int)v15 << v12);
    *a2 = v17 + 1;
    if ( v21 <= v11 )
      break;
    v6 = a2;
    v10 /= 0xAu;
    if ( v16 <= 0 )
    {
      v22 = v18 + 1;
      *a2 = v18 + 1;
      result = (v14 - 1) & (10 * v32);
      v23 = 10 * v11;
      v24 = 10 * v13;
      *(_BYTE *)(v18 + a1) = ((unsigned __int64)(10 * v32) >> v12) + 48;
      if ( result > 10 * v11 )
      {
        do
        {
          v25 = 10 * result;
          v26 = v25 >> v12;
          result = (v14 - 1) & v25;
          v27 = v22++;
          ++v7;
          v23 *= 10LL;
          v24 *= 10LL;
          *(_BYTE *)(v27 + a1) = v26 + 48;
        }
        while ( result > v23 );
        *a2 = v22;
      }
      *a3 -= v7;
      if ( result < v24 )
      {
        do
        {
          if ( v23 - result < v14 )
            break;
          v28 = v14 + result;
          if ( v14 + result >= v24 && v24 - result <= result + v14 - v24 )
            break;
          --*(_BYTE *)(v22 + a1 - 1);
          result += v14;
        }
        while ( v28 < v24 );
      }
      return result;
    }
  }
  *a3 += v16;
  v29 = (unsigned __int64)v10 << v12;
  if ( v21 < v13 )
  {
    do
    {
      result = v11 - v21;
      if ( v11 - v21 < v29 )
        break;
      v30 = v21 + v29;
      if ( v21 + v29 >= v13 )
      {
        result = v13 - v21;
        if ( v13 - v21 <= v29 + v21 - v13 )
          break;
      }
      --*(_BYTE *)(a1 + v17);
      v21 += v29;
    }
    while ( v30 < v13 );
  }
  return result;
}

