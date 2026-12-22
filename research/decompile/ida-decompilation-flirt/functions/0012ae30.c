// RVA 0x12AE30  EA 0x1E5DCD2AE30  size 1576
// name sub_1E5DCD2AE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD2AE30(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r14
  _QWORD *v7; // rax
  __int64 v8; // r11
  __int64 v9; // r12
  __m128i si128; // xmm6
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // r13d
  _QWORD *v14; // rdx
  size_t v15; // r8
  int v16; // ebx
  unsigned __int64 v17; // rdi
  _QWORD *v18; // rdx
  size_t v19; // r8
  int v20; // ebx
  _QWORD *v21; // rdx
  size_t v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  const void **v29; // rax
  const void **v30; // rax
  __m128i *v31; // rax
  __m128i v32; // xmm7
  __m128i v33; // xmm8
  __int64 v34; // rdx
  __m128i v35; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v36; // [rsp+40h] [rbp-C0h]
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v38; // [rsp+60h] [rbp-A0h]
  __int128 v39; // [rsp+70h] [rbp-90h] BYREF
  __m128i v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  __m128i v43; // [rsp+A8h] [rbp-58h]
  __int128 v44; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v45; // [rsp+C8h] [rbp-38h]
  __m128i v46; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v49; // [rsp+108h] [rbp+8h]
  _QWORD v50[12]; // [rsp+118h] [rbp+18h] BYREF
  int v51; // [rsp+1D0h] [rbp+D0h]
  __int64 v52; // [rsp+1D8h] [rbp+D8h]

  v2 = 1;
  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( qword_1E5DD3EA8C0 )
  {
    v4 = *(int *)(qword_1E5DD3EA8C0 + 24);
    if ( (int)v4 > 0 && (int)v4 <= 100000 )
    {
      v5 = *(_QWORD *)(qword_1E5DD3EA8C0 + 8);
      v41 = v5;
      if ( v5 )
      {
        v6 = v4;
        v52 = v4;
        v7 = sub_1E5DCC108E0(96 * v4);
        sub_1E5DCD2CD20(*a1, a1[1], v7);
        sub_1E5DCD2D430(a1, v8, 0, v6);
        v51 = 0;
        v9 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v11 = v6;
        while ( 1 )
        {
          v12 = *(_QWORD *)(v5 + 8 * v9);
          if ( v12 )
            break;
LABEL_47:
          ++v51;
          if ( ++v9 >= v11 )
            return a1;
        }
        v13 = *(_DWORD *)v12;
        v14 = (_QWORD *)(v12 + 8);
        if ( v12 == -8 || (v15 = *(_QWORD *)(v12 + 24)) == 0 || v15 > 0x1000000 )
        {
          v16 = v2 | 2;
        }
        else
        {
          v16 = v2 | 2;
          if ( *(_QWORD *)(v12 + 32) < 0x10u || (v14 = (_QWORD *)*v14) != nullptr )
          {
            v35 = 0;
            v36 = 0u;
            sub_1E5DCC0CA90(&v35, v14, v15);
            v17 = v36.m128i_u64[1];
            v3 = v36.m128i_i64[0];
LABEL_15:
            v18 = (_QWORD *)(v12 + 40);
            if ( v12 == -40 || (v19 = *(_QWORD *)(v12 + 56)) == 0 || v19 > 0x1000000 )
            {
              v20 = v16 | 4;
            }
            else
            {
              v20 = v16 | 4;
              if ( *(_QWORD *)(v12 + 64) < 0x10u || (v18 = (_QWORD *)*v18) != nullptr )
              {
                v39 = 0;
                v40 = 0;
                sub_1E5DCC0CA90(&v39, v18, v19);
LABEL_23:
                v21 = (_QWORD *)(v12 + 72);
                if ( v12 == -72 || (v22 = *(_QWORD *)(v12 + 88)) == 0 || v22 > 0x1000000 )
                {
                  v23 = 0;
                  v2 = v20 | 8;
                }
                else
                {
                  v2 = v20 | 8;
                  if ( *(_QWORD *)(v12 + 96) < 0x10u || (v21 = (_QWORD *)*v21) != nullptr )
                  {
                    v37 = 0;
                    v38 = 0u;
                    sub_1E5DCC0CA90(&v37, v21, v22);
                    v24 = v38.m128i_u64[1];
                    v23 = v38.m128i_i64[0];
LABEL_32:
                    if ( v23 )
                    {
                      if ( v3 )
                      {
                        v3 = 0;
                      }
                      else
                      {
                        v29 = (const void **)sub_1E5DCC17160(v50, v51);
                        v30 = sub_1E5DCC20E50(v29, 0, "unnamed_", 8u);
                        v48 = 0;
                        v49 = 0;
                        v48 = *(_OWORD *)v30;
                        v49 = *((__m128i *)v30 + 1);
                        v30[3] = (const void *)15;
                        *(_BYTE *)v30 = 0;
                        v30[2] = nullptr;
                        v31 = (__m128i *)sub_1E5DCC2A7F0(&v48, ".lua", 4u);
                        v32 = *v31;
                        v33 = v31[1];
                        v31->m128i_i8[0] = 0;
                        v31[1].m128i_i64[0] = 0;
                        v31[1].m128i_i64[1] = 15;
                        v2 |= 0x30u;
                        if ( v17 > 0xF )
                          std::string::_Deallocate_for_capacity((__int64)&v35, (void *)v35.m128i_i64[0], v17);
                        v35 = v32;
                        v36 = v33;
                        if ( v49.m128i_i64[1] > 0xFuLL )
                          std::string::_Deallocate_for_capacity((__int64)&v48, (void *)v48, v49.m128i_i64[1]);
                        v49 = si128;
                        LOBYTE(v48) = 0;
                        sub_1E5DCC10CE0((__int64)v50);
                      }
                      sub_1E5DCD26E20(
                        (__int64)&v42,
                        (__int64)&v35,
                        (__int64 **)&v39,
                        v13,
                        *(_DWORD *)(v12 + 148),
                        *(_DWORD *)(v12 + 144));
                      v44 = v37;
                      v45 = v38;
                      v38.m128i_i64[0] = 0;
                      v38.m128i_i64[1] = 15;
                      LOBYTE(v37) = 0;
                      v46 = v35;
                      v47 = v36;
                      v36.m128i_i64[0] = 0;
                      v36.m128i_i64[1] = 15;
                      v35.m128i_i8[0] = 0;
                      v34 = a1[1];
                      if ( v34 == a1[2] )
                      {
                        sub_1E5DCD2CE20(a1, v34, &v42);
                      }
                      else
                      {
                        *(_OWORD *)v34 = 0;
                        *(_QWORD *)(v34 + 16) = 0;
                        *(_QWORD *)(v34 + 24) = 0;
                        *(_OWORD *)v34 = v42;
                        *(__m128i *)(v34 + 16) = v43;
                        v43 = si128;
                        LOBYTE(v42) = 0;
                        *(_OWORD *)(v34 + 32) = 0;
                        *(_QWORD *)(v34 + 48) = 0;
                        *(_QWORD *)(v34 + 56) = 0;
                        *(_OWORD *)(v34 + 32) = v44;
                        *(__m128i *)(v34 + 48) = v45;
                        v45 = si128;
                        LOBYTE(v44) = 0;
                        *(_OWORD *)(v34 + 64) = 0;
                        *(_QWORD *)(v34 + 80) = 0;
                        *(_QWORD *)(v34 + 88) = 0;
                        *(__m128i *)(v34 + 64) = v46;
                        *(__m128i *)(v34 + 80) = v47;
                        v47 = si128;
                        v46.m128i_i8[0] = 0;
                        a1[1] += 96LL;
                      }
                      if ( v47.m128i_i64[1] > 0xFuLL )
                        std::string::_Deallocate_for_capacity((__int64)&v46, (void *)v46.m128i_i64[0], v47.m128i_i64[1]);
                      v47 = si128;
                      v46.m128i_i8[0] = 0;
                      if ( v45.m128i_i64[1] > 0xFuLL )
                        std::string::_Deallocate_for_capacity((__int64)&v44, (void *)v44, v45.m128i_i64[1]);
                      v45 = si128;
                      LOBYTE(v44) = 0;
                      if ( v43.m128i_i64[1] > 0xFuLL )
                        std::string::_Deallocate_for_capacity((__int64)&v42, (void *)v42, v43.m128i_i64[1]);
                      if ( v40.m128i_i64[1] > 0xFuLL )
                        std::string::_Deallocate_for_capacity((__int64)&v39, (void *)v39, v40.m128i_i64[1]);
                    }
                    else
                    {
                      if ( v24 > 0xF )
                      {
                        v25 = (void *)v37;
                        if ( v24 + 1 >= 0x1000 )
                        {
                          v25 = *(void **)(v37 - 8);
                          if ( (unsigned __int64)(v37 - (_QWORD)v25 - 8) > 0x1F )
                            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                        }
                        j_j_j__free_base(v25);
                      }
                      if ( v40.m128i_i64[1] > 0xFuLL )
                      {
                        v26 = (void *)v39;
                        if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
                        {
                          v26 = *(void **)(v39 - 8);
                          if ( (unsigned __int64)(v39 - (_QWORD)v26 - 8) > 0x1F )
                            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                        }
                        j_j_j__free_base(v26);
                      }
                      v40 = si128;
                      LOBYTE(v39) = 0;
                      if ( v17 > 0xF )
                      {
                        v27 = (void *)v35.m128i_i64[0];
                        if ( v17 + 1 >= 0x1000 )
                        {
                          v27 = *(void **)(v35.m128i_i64[0] - 8);
                          if ( (unsigned __int64)(v35.m128i_i64[0] - (_QWORD)v27 - 8) > 0x1F )
                            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                        }
                        j_j_j__free_base(v27);
                      }
                      v3 = 0;
                    }
                    v11 = v52;
                    v5 = v41;
                    goto LABEL_47;
                  }
                  v23 = 0;
                }
                v24 = 15;
                v37 = 0;
                v38.m128i_i64[0] = 0;
                v38.m128i_i64[1] = 15;
                LOBYTE(v37) = 0;
                goto LABEL_32;
              }
            }
            v39 = 0;
            v40 = si128;
            LOBYTE(v39) = 0;
            goto LABEL_23;
          }
        }
        v17 = 15;
        v35 = 0;
        v36.m128i_i64[0] = 0;
        v36.m128i_i64[1] = 15;
        v35.m128i_i8[0] = 0;
        goto LABEL_15;
      }
    }
  }
  return a1;
}

