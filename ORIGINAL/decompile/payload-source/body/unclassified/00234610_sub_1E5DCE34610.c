// RVA 0x234610  size 951 B  kind function
// class -
// symbol sub_1E5DCE34610  category unclassified
// body is Hex-Rays output, unmodified: 00234610.c
// RVA 0x234610  EA 0x1E5DCE34610  size 951
// name sub_1E5DCE34610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE34610(__int64 a1, __int64 a2)
{
  char v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx
  __int128 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm6
  __int128 v12; // xmm7
  __int64 v13; // xmm8_8
  __int64 v14; // rbx
  unsigned __int64 v15; // r8
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // rax
  __int64 v17; // rax
  __int128 *v18; // rdx
  __int128 *v19; // rdx
  __int128 *v20; // rax
  char v21; // bl
  void *v22; // rcx
  unsigned __int64 v23; // xmm3_8
  float v24; // xmm2_4
  float v25; // xmm1_4
  unsigned __int64 v26; // xmm3_8
  float v27; // xmm2_4
  float v28; // xmm1_4
  __int128 v29; // [rsp+38h] [rbp-69h] BYREF
  __int64 v30; // [rsp+48h] [rbp-59h]
  unsigned __int64 v31; // [rsp+50h] [rbp-51h]
  LPVOID lpMem[4]; // [rsp+58h] [rbp-49h] BYREF
  int v33; // [rsp+78h] [rbp-29h]
  _QWORD v34[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v35; // [rsp+90h] [rbp-11h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-1h]
  __int64 v37; // [rsp+B0h] [rbp+Fh]

  v4 = *(_BYTE *)(a2 + 129);
  *(_BYTE *)(a2 + 129) = 0;
  v5 = *(_QWORD *)(a2 + 24);
  result = *(_QWORD *)(a1 + 2096);
  v7 = *(_QWORD *)(a1 + 2104);
  if ( result != v7 )
  {
    while ( *(_QWORD *)result != v5 )
    {
      result += 40;
      if ( result == v7 )
        return result;
    }
    if ( result )
    {
      if ( v4 )
      {
        v8 = (__int128 *)result;
        if ( *(_BYTE *)(result + 32) )
        {
LABEL_15:
          if ( v4 )
          {
            v11 = *v8;
            v35 = *v8;
            v12 = v8[1];
            v36 = v12;
            v13 = *((_QWORD *)v8 + 4);
            v37 = v13;
            v14 = *(_QWORD *)(a2 + 24);
            v29 = 0;
            v30 = 0;
            v15 = 15;
            v31 = 15;
            LOBYTE(v29) = 0;
            v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 48);
            if ( v16 )
            {
              v17 = v16(v14, 0, *(_QWORD *)(a1 + 56));
              if ( v17 )
              {
                sub_1E5DCC36B40((void **)&v29, v17 - v30, 0);
                v18 = &v29;
                if ( v31 > 0xF )
                  v18 = (__int128 *)v29;
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(a1 + 48))(v14, v18, *(_QWORD *)(a1 + 56));
              }
              v15 = v31;
            }
            v19 = &v29;
            if ( v15 > 0xF )
              v19 = (__int128 *)v29;
            v20 = &v29;
            if ( v15 > 0xF )
              v20 = (__int128 *)v29;
            v34[0] = v20;
            v34[1] = (char *)v19 + v30;
            sub_1E5DCE29040(v34, (__int64)lpMem);
            if ( v33 == 6 )
            {
              v21 = 0;
            }
            else
            {
              v21 = sub_1E5DCE36F00(lpMem, &v35);
              switch ( v33 )
              {
                case 1:
                  sub_1E5DCE2C760((__int64)lpMem, (__int64)lpMem, *((__int64 **)lpMem[0] + 1));
                  operator_delete(lpMem[0]);
                  break;
                case 2:
                  sub_1E5DCE2C420(lpMem);
                  break;
                case 3:
                  std::string::_Tidy_deallocate((__int64)lpMem);
                  break;
              }
              v13 = v37;
              v12 = v36;
              v11 = v35;
            }
            if ( v31 > 0xF )
            {
              v22 = (void *)v29;
              if ( v31 + 1 >= 0x1000 )
              {
                v22 = *(void **)(v29 - 8);
                if ( (unsigned __int64)(v29 - (_QWORD)v22 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v22);
            }
            if ( v21 )
            {
              *v8 = v11;
              v8[1] = v12;
              *((_QWORD *)v8 + 4) = v13;
            }
          }
          v23 = *((_QWORD *)v8 + 1);
          v24 = _mm_shuffle_ps((__m128)v23, (__m128)v23, 85).m128_f32[0];
          *(_QWORD *)(a2 + 36) = v23;
          v25 = v24 + *((float *)v8 + 5);
          *(float *)(a2 + 44) = *(float *)&v23 + *((float *)v8 + 4);
          *(float *)(a2 + 48) = v25;
          *(float *)(a2 + 36) = (float)(int)*(float *)&v23;
          *(float *)(a2 + 40) = (float)(int)v24;
          *(float *)(a2 + 44) = (float)(int)*(float *)(a2 + 44);
          *(float *)(a2 + 48) = (float)(int)*(float *)(a2 + 48);
          v26 = *((_QWORD *)v8 + 1);
          v27 = _mm_shuffle_ps((__m128)v26, (__m128)v26, 85).m128_f32[0];
          *(_QWORD *)(a2 + 112) = v26;
          v28 = v27 + *((float *)v8 + 7);
          *(float *)(a2 + 120) = *(float *)&v26 + *((float *)v8 + 6);
          *(float *)(a2 + 124) = v28;
          *(float *)(a2 + 112) = (float)(int)*(float *)&v26;
          *(float *)(a2 + 116) = (float)(int)v27;
          *(float *)(a2 + 120) = (float)(int)*(float *)(a2 + 120);
          result = (unsigned int)(int)*(float *)(a2 + 124);
          *(float *)(a2 + 124) = (float)(int)*(float *)(a2 + 124);
          return result;
        }
      }
      else if ( *(_BYTE *)(result + 32) )
      {
        return result;
      }
      *(_BYTE *)(a1 + 2088) = 1;
      *(_DWORD *)(a1 + 2092) |= 0x10u;
      v9 = *(_QWORD *)(a1 + 2096);
      v10 = *(_QWORD *)(a1 + 2104);
      v8 = (__int128 *)result;
      if ( v9 == v10 )
      {
LABEL_13:
        v9 = 0;
      }
      else
      {
        while ( *(_QWORD *)v9 != *(_QWORD *)(a2 + 24) )
        {
          v9 += 40;
          if ( v9 == v10 )
            goto LABEL_13;
        }
      }
      *(_BYTE *)(v9 + 34) = 1;
      *(_DWORD *)(v9 + 36) |= 0x10u;
      *(_BYTE *)(result + 32) = 1;
      goto LABEL_15;
    }
  }
  return result;
}

