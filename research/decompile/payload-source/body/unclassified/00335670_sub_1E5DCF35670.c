// RVA 0x335670  size 441 B  kind function
// class -
// symbol sub_1E5DCF35670  category unclassified
// body is Hex-Rays output, unmodified: 00335670.c
// RVA 0x335670  EA 0x1E5DCF35670  size 441
// name sub_1E5DCF35670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF35670(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  int v5; // ecx
  _BYTE *i; // rax
  unsigned int v7; // r14d
  __int16 *v8; // rdi
  unsigned int v9; // esi
  __m128i si128; // xmm6
  int v11; // ebx
  int v12; // ebx
  void *v13; // rcx
  _BYTE v14[16]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h] BYREF
  __m128i v16; // [rsp+50h] [rbp-48h]

  v3 = a3;
  v5 = 0;
  if ( a3 >> 1 )
  {
    for ( i = (_BYTE *)(a2 + 2); *(i - 2) != 100 || *(i - 1) != 97 || *i != 116 || i[1] != 97; ++i )
    {
      if ( ++v5 >= a3 >> 1 )
        return;
    }
    if ( v5 )
    {
      v7 = *(_DWORD *)(v5 + a2 + 4) >> 1;
      v8 = (__int16 *)(a2 + 8 + v5);
      v9 = 0;
      if ( v7 )
      {
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
        do
        {
          v11 = *v8;
          v15 = 0;
          v16 = 0;
          *(_QWORD *)&v15 = operator_new(0x20u);
          v16 = si128;
          strcpy((char *)v15, "esp_player_hitsound_volume");
          v12 = (int)(float)((float)(*(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                             (__int64)&qword_1E5DD76CAF0,
                                                             (__int64)v14,
                                                             &v15)
                                              + 48LL)
                                   / 100.0)
                           * (float)v11);
          if ( v16.m128i_i64[1] > 0xFuLL )
          {
            v13 = (void *)v15;
            if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
            {
              v13 = *(void **)(v15 - 8);
              if ( (unsigned __int64)(v15 - (_QWORD)v13 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v13);
          }
          *v8++ = v12;
          if ( (unsigned __int64)v8 >= a2 + v3 - 1 )
            break;
          ++v9;
        }
        while ( v9 < v7 );
      }
    }
  }
}

