// RVA 0x1f0b0  size 756 B  kind function
// class -
// symbol sub_1E5DCC1F0B0  category unclassified
// body is Hex-Rays output, unmodified: 0001f0b0.c
// RVA 0x1F0B0  EA 0x1E5DCC1F0B0  size 756
// name sub_1E5DCC1F0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC1F0B0(__int64 a1, _BYTE *a2, _BYTE *a3, double a4, int a5)
{
  unsigned int v5; // r9d
  signed int v10; // r8d
  char *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int *v14; // rax
  char *v15; // rcx
  int v16; // eax
  char v17; // r13
  int v18; // ebp
  int v19; // eax
  const void *v20; // r12
  __int64 v21; // r14
  __int64 v22; // rbx
  unsigned int v23; // eax
  __int64 v24; // r8
  signed __int64 v25; // rbx
  char *v26; // rsi
  signed __int64 v27; // r14
  __int128 v28; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v29[117]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v30[11]; // [rsp+B5h] [rbp-43h] BYREF

  v5 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  if ( v5 )
  {
    v10 = a5;
    if ( a5 >= 0 )
    {
      if ( a5 )
      {
        if ( a5 < 1000000 )
        {
          if ( a5 <= 7 )
            goto LABEL_25;
        }
        else
        {
          v10 = 1000000;
        }
        v11 = (char *)&unk_1E5DD1F1B30;
        v12 = v10;
        if ( (unsigned int)v10 > 0x27 )
          v12 = 39;
        v13 = v12;
LABEL_15:
        v14 = (unsigned int *)v11;
        v15 = &v11[4 * v13 + 20];
        if ( v11 != v15 )
        {
          do
          {
            if ( v5 <= *v14 )
              break;
            ++v14;
          }
          while ( v14 != (unsigned int *)v15 );
        }
        v16 = (((char *)v14 - v11) >> 2) - 5;
        if ( v10 <= v16 || v16 < -4 )
        {
          v17 = 0;
          v18 = v10 - 1;
          if ( v10 - 1 > 111 )
            v18 = 111;
          v23 = v18;
          if ( v18 < 0 )
            v23 = 6;
          sub_1E5DCC17890((__int64)&v28, v29, v30, *(float *)&a4, v23);
          LOBYTE(v24) = 101;
          v21 = v28;
          v22 = sub_1E5DD09F690(v29, v28, v24);
          v20 = (const void *)v22;
        }
        else
        {
          v17 = 1;
          v18 = v10 - v16 - 1;
          if ( v18 > 37 )
            v18 = 37;
          v19 = v18;
          if ( v18 < 0 )
            v19 = 6;
          v20 = nullptr;
          v21 = 0;
          v22 = *(_QWORD *)sub_1E5DCC205D0((unsigned int)&v28, (unsigned int)v29, (unsigned int)v30, v5, v19);
        }
        if ( v18 > 0 )
        {
          for ( ; *(_BYTE *)(v22 - 1) == 48; --v22 )
            ;
          if ( *(_BYTE *)(v22 - 1) == 46 )
            --v22;
        }
        v25 = v22 - (_QWORD)v29;
        if ( a3 - a2 < v25 )
          goto LABEL_38;
        memmove(a2, v29, v25);
        v26 = &a2[v25];
        if ( !v17 )
        {
          v27 = v21 - (_QWORD)v20;
          if ( a3 - v26 < v27 )
          {
LABEL_38:
            *(_QWORD *)a1 = a3;
            *(_DWORD *)(a1 + 8) = 132;
            return a1;
          }
          memmove(v26, v20, v27);
          v26 += v27;
        }
        *(_QWORD *)a1 = v26;
        *(_DWORD *)(a1 + 8) = 0;
        return a1;
      }
      v10 = 1;
    }
    else
    {
      v10 = 6;
    }
LABEL_25:
    v11 = (char *)&unk_1E5DD1F1A30 + 4 * ((v10 - 1) * (v10 + 10) / 2);
    v13 = v10;
    goto LABEL_15;
  }
  if ( a2 == a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  else
  {
    *a2 = 48;
    *(_QWORD *)a1 = a2 + 1;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return a1;
}

