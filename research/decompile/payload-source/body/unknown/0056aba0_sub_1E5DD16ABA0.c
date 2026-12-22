// RVA 0x56aba0  size 368 B  kind function
// class -
// symbol sub_1E5DD16ABA0  category unknown
// body is Hex-Rays output, unmodified: 0056aba0.c
// RVA 0x56ABA0  EA 0x1E5DD16ABA0  size 368
// name sub_1E5DD16ABA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128i __fastcall sub_1E5DD16ABA0(float a1, float a2, double a3, int a4)
{
  unsigned int v4; // r9d
  int v6; // [rsp+20h] [rbp-58h]
  int v7; // [rsp+28h] [rbp-50h]
  float v8; // [rsp+30h] [rbp-48h]
  float v9; // [rsp+38h] [rbp-40h]

  switch ( a4 )
  {
    case 1:
      v9 = a2;
      v4 = 0;
      v8 = a1;
      v7 = 0;
      v6 = 8;
      goto LABEL_8;
    case 2:
      v4 = 2;
      v9 = a2;
      v8 = a1;
      v7 = 34;
      v6 = 4;
      goto LABEL_8;
    case 3:
    case 4:
    case 5:
      return sub_1E5DD0E06D0(_mm_cvtsi128_si32(*(__m128i *)&a3));
    case 6:
      v4 = 1;
      v9 = a2;
      v8 = a1;
      v7 = 33;
      v6 = 8;
      goto LABEL_8;
    case 7:
      v4 = 4;
      v9 = a2;
      v8 = a1;
      v7 = 34;
      v6 = 18;
      goto LABEL_8;
    case 9:
      v4 = 3;
      v9 = a2;
      v8 = a1;
      v7 = 34;
      v6 = 17;
LABEL_8:
      sub_1E5DD0E0570((__int64)"powf", 29, SLODWORD(a3), v4, v6, v7, v8, v9, 2);
      break;
    default:
      break;
  }
  return *(__m128i *)&a3;
}

