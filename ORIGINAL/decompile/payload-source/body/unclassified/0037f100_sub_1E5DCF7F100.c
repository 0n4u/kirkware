// RVA 0x37f100  size 354 B  kind function
// class -
// symbol sub_1E5DCF7F100  category unclassified
// body is Hex-Rays output, unmodified: 0037f100.c
// RVA 0x37F100  EA 0x1E5DCF7F100  size 354
// name sub_1E5DCF7F100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F100(__int64 a1, __int64 a2)
{
  __int64 v3; // r12
  __int64 result; // rax
  int v6; // esi
  char v7; // di
  char v8; // r13
  char *v9; // r14
  unsigned int v10; // ebx
  int v11; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-60h] BYREF
  char v14[24]; // [rsp+30h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)(a1 + 56) = *(unsigned __int16 *)(a2 + 104);
  if ( (unsigned int)sub_1E5DCF79A70(a2, 1970170211) )
    goto LABEL_11;
  sub_1E5DCF85F90(a1, a2);
  if ( (unsigned int)sub_1E5DCF853C0(a1, a2) )
  {
    result = 0xFFFFFFFFLL;
    goto LABEL_12;
  }
  v6 = 0;
  v7 = 0;
  v8 = 1;
  v9 = v14;
  v11 = 0;
  strcpy(v14, "0 1 2 3 4 5 6 7 8 9");
  if ( !(unsigned __int8)_mm_cvtsi128_si32((__m128i)xmmword_1E5DD196F88) )
    goto LABEL_10;
  while ( 1 )
  {
    v9 = (char *)sub_1E5DCF870B0(v9, a1, &v13, &v12);
    if ( v12 > 1 )
      goto LABEL_14;
    v10 = v13;
    sub_1E5DCF75870(**(_QWORD **)(a1 + 48), v13, 0x803u, &v11);
    if ( !v10 )
      goto LABEL_14;
    if ( !v7 )
    {
      v6 = v11;
      v7 = 1;
      goto LABEL_14;
    }
    if ( v11 != v6 )
      break;
LABEL_14:
    if ( !*v9 )
      goto LABEL_10;
  }
  v8 = 0;
LABEL_10:
  *(_BYTE *)(a1 + 40) = v8;
LABEL_11:
  result = 0;
LABEL_12:
  *(_QWORD *)(a2 + 136) = v3;
  return result;
}

