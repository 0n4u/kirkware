// RVA 0x2fdc10  size 563 B  kind function
// class -
// symbol sub_1E5DCEFDC10  category cheat
// body is Hex-Rays output, unmodified: 002fdc10.c
// RVA 0x2FDC10  EA 0x1E5DCEFDC10  size 563
// name sub_1E5DCEFDC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEFDC10(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  int v5; // edx
  int *v6; // rcx
  int *v7; // rax
  int v8; // esi
  void *v9; // rcx
  int v10; // edi
  int *v11; // rax
  int *v12; // rcx
  bool v13; // di
  void *v14; // rcx
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __m128i si128; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+94h] [rbp+34h]
  int v21; // [rsp+98h] [rbp+38h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF

  v21 = a2;
  v20 = HIDWORD(a1);
  v3 = a3;
  v19 = 0;
  if ( a2 > 0 && a3 > 0 )
  {
    v17 = 0;
    *(_QWORD *)&v17 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v17, "misc_fakelag_ticks");
    v5 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v16, &v17) + 48LL) - v3;
    v22 = v5;
    v19 = 0;
    v6 = &v19;
    if ( a2 >= 0 )
      v6 = &v21;
    v7 = &v22;
    if ( v5 >= a2 )
      v7 = v6;
    v8 = *v7;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v17;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v17 - 8);
        if ( (unsigned __int64)(v17 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    v22 = 0;
    v21 = -v3;
    v10 = -a2;
    v19 = v10;
    v11 = &v21;
    if ( v10 >= -v3 )
      v11 = &v19;
    v12 = &v22;
    if ( v10 <= 0 )
      v12 = v11;
    v3 += sub_1E5DCEFC470(*v12, v8);
    if ( v3 == dword_1E5DD3EA8EC )
    {
      v17 = 0;
      si128 = 0;
      *(_QWORD *)&v17 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
      strcpy((char *)v17, "misc_fakelag_ticks");
      v19 = 1;
      v13 = v3 >= *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v16, &v17) + 48LL)
         || v3 > 2 && !sub_1E5DCEFC470(0, 1);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v14 = (void *)v17;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v14 = *(void **)(v17 - 8);
          if ( (unsigned __int64)(v17 - (_QWORD)v14 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v14);
      }
      if ( v13 )
        return (unsigned int)(v3 - 1);
      ++v3;
    }
  }
  return (unsigned int)v3;
}

