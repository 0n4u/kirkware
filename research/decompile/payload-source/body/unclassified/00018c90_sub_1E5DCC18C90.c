// RVA 0x18c90  size 378 B  kind function
// class -
// symbol sub_1E5DCC18C90  category unclassified
// body is Hex-Rays output, unmodified: 00018c90.c
// RVA 0x18C90  EA 0x1E5DCC18C90  size 378
// name sub_1E5DCC18C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC18C90(__int64 a1, _BYTE *a2, _BYTE *a3, double a4)
{
  signed int v6; // ecx
  _BYTE *v7; // rbp
  unsigned int v8; // edx
  int v10; // ecx
  const char *v11; // rdx
  signed __int64 v12; // rbx
  unsigned int v13; // r14d
  int v14; // ecx
  int v15; // ebx
  unsigned int v16; // r14d
  int v17; // eax
  _BYTE *v18; // [rsp+40h] [rbp-18h] BYREF
  int v19; // [rsp+48h] [rbp-10h]

  v6 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  v7 = a3;
  v8 = (unsigned int)v6 >> 31;
  if ( v6 < 0 )
  {
    if ( a2 == a3 )
    {
      *(_DWORD *)(a1 + 8) = 132;
      *(_QWORD *)a1 = a3;
      return a1;
    }
    *a2++ = 45;
    v6 &= ~0x80000000;
    *(__m128i *)&a4 = _mm_cvtsi32_si128(v6);
  }
  if ( (v6 & 0x7F800000) == 0x7F800000 )
  {
    v10 = v6 & 0x7FFFFF;
    if ( v10 )
    {
      if ( (_BYTE)v8 && v10 == 0x400000 )
      {
        v11 = "nan(ind)";
        v12 = 8;
      }
      else if ( (v10 & 0x400000) != 0 )
      {
        v11 = "nan";
        v12 = 3;
      }
      else
      {
        v11 = "nan(snan)";
        v12 = 9;
      }
    }
    else
    {
      v11 = (const char *)&unk_1E5DD244680;
      v12 = 3;
    }
    if ( a3 - a2 >= v12 )
    {
      memmove(a2, v11, v12);
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = &a2[v12];
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 132;
      *(_QWORD *)a1 = a3;
    }
  }
  else
  {
    v13 = _mm_cvtsi128_si32(*(__m128i *)&a4);
    if ( v13 )
    {
      v15 = v13;
      v16 = v13 >> 23;
      v15 &= 0x7FFFFFu;
      v17 = sub_1E5DCC181B0(v15, v16);
      sub_1E5DCC211F0((unsigned int)&v18, (_DWORD)a2, (_DWORD)v7, v17, 0, v15, v16);
      v14 = v19;
      v7 = v18;
    }
    else if ( a2 == a3 )
    {
      v14 = 132;
    }
    else
    {
      *a2 = 48;
      v7 = a2 + 1;
      v14 = 0;
    }
    *(_DWORD *)(a1 + 8) = v14;
    *(_QWORD *)a1 = v7;
  }
  return a1;
}

