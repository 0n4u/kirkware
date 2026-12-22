// RVA 0x3d4440  size 538 B  kind function
// class -
// symbol sub_1E5DCFD4440  category unclassified
// body is Hex-Rays output, unmodified: 003d4440.c
// RVA 0x3D4440  EA 0x1E5DCFD4440  size 538
// name sub_1E5DCFD4440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4440(__int64 a1, __m128i *a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  __int32 v4; // r11d
  int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rcx
  __m128i v9; // xmm2
  __int64 v10; // rax
  __int64 v11; // rdx
  __int32 v12; // ecx
  __int32 v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  _OWORD v17[7]; // [rsp+20h] [rbp-1B8h] BYREF
  __int64 v18; // [rsp+90h] [rbp-148h]
  __int64 v19; // [rsp+98h] [rbp-140h]
  int v20; // [rsp+A0h] [rbp-138h]
  __int64 v21; // [rsp+A8h] [rbp-130h]
  __int64 v22; // [rsp+B0h] [rbp-128h]

  v2 = (unsigned __int16 *)a2->m128i_i64[1];
  v3 = a2->m128i_i64[0];
  if ( a1 )
  {
    v4 = a2[1].m128i_i32[0];
    if ( (v4 & 1) == 0 )
      return 19;
    if ( !v2 )
      return 20;
    v6 = v2[1];
    if ( !(_WORD)v6 )
      return 0;
    v7 = *v2;
    if ( !(_WORD)v7 )
      return 0;
    v8 = *((_QWORD *)v2 + 3);
    if ( !v8 || !*((_QWORD *)v2 + 1) || v6 != *(unsigned __int16 *)(v8 + 2 * v7 - 2) + 1 )
      return 20;
    v17[5] = *(_OWORD *)v2;
    v17[6] = *((_OWORD *)v2 + 1);
    v18 = *((_QWORD *)v2 + 4);
    if ( (v4 & 2) != 0 )
    {
      if ( a2[1].m128i_i64[1] )
      {
        v9 = a2[4];
        v21 = a2[1].m128i_i64[1];
        v10 = a2[3].m128i_i64[1];
        v11 = a2[4].m128i_u32[2];
        v12 = v9.m128i_i32[3];
        v22 = v10;
        v13 = v9.m128i_i32[1];
        v17[0] = v9;
        v14 = (unsigned int)_mm_cvtsi128_si32(v9);
        goto LABEL_21;
      }
      return 0;
    }
    if ( v3 )
    {
      if ( !*(_DWORD *)(v3 + 4) || !*(_DWORD *)v3 )
        return 0;
      v15 = *(_QWORD *)(v3 + 16);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v3 + 8);
        if ( v16 >= 0 )
          v19 = v15 + (unsigned int)((*(_DWORD *)v3 - 1) * v16);
        else
          v19 = *(_QWORD *)(v3 + 16);
        v20 = *(_DWORD *)(v3 + 8);
        v13 = 0;
        v21 = 0;
        v14 = 0;
        v22 = 0;
        *(_QWORD *)&v17[0] = 0;
        v11 = *(unsigned int *)(v3 + 4);
        DWORD2(v17[0]) = *(_DWORD *)(v3 + 4);
        v12 = *(_DWORD *)v3;
        HIDWORD(v17[0]) = *(_DWORD *)v3;
LABEL_21:
        if ( (int)v14 < (int)v11 && v13 < v12 )
          return ((__int64 (__fastcall *)(_OWORD *, __int64, __int64, __int64))sub_1E5DCFD4F50)(v17, v11, v14, v3);
        return 0;
      }
    }
  }
  return 6;
}

