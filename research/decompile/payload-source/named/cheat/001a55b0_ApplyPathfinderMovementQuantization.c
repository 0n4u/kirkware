// RVA 0x1a55b0  size 300 B  kind function
// class -
// symbol ApplyPathfinderMovementQuantization  category cheat  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001a55b0.c
// RVA 0x1A55B0  EA 0x1E5DCDA55B0  size 300
// name ApplyPathfinderMovementQuantization
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ApplyPathfinderMovementQuantization(__int64 a1)
{
  char v2; // di
  bool v3; // si
  void *v4; // rcx
  _BYTE v5[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]

  v2 = 0;
  v3 = true;
  if ( a1 )
  {
    v6 = 0;
    *(_QWORD *)&v6 = operator_new(0x30u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
    strcpy((char *)v6, "misc_pathfinder_quantize_movement");
    v2 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6) + 48LL) )
      v3 = false;
  }
  if ( (v2 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  if ( !v3 )
  {
    *(float *)(a1 + 20) = QuantizePathfinderCoordinate(*(float *)(a1 + 20)).m128_f32[0];
    *(_DWORD *)(a1 + 24) = QuantizePathfinderCoordinate(*(float *)(a1 + 24)).m128_u32[0];
  }
}

