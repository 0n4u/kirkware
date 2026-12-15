// RVA 0x1efba0  size 566 B  kind function
// class -
// symbol sub_1E5DCDEFBA0  category unknown
// body is Hex-Rays output, unmodified: 001efba0.c
// RVA 0x1EFBA0  EA 0x1E5DCDEFBA0  size 566
// name sub_1E5DCDEFBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEFBA0(_BYTE *a1, __int128 *a2, __int64 a3, char a4)
{
  __int128 *v4; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  _BYTE *v8; // rax
  unsigned __int8 v9; // si
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int8 v12; // cl
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v20[8]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  __int128 v22; // [rsp+50h] [rbp-49h] BYREF
  __m128i si128; // [rsp+60h] [rbp-39h]
  unsigned __int8 v24; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v26[56]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v27[40]; // [rsp+B8h] [rbp+1Fh] BYREF
  const char *v28; // [rsp+100h] [rbp+67h] BYREF

  v4 = a2;
  if ( *a1 == 1 )
  {
    v6 = *(_QWORD *)a2;
    if ( (unsigned __int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2 - 48LL) < 0x18 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      v8 = (_BYTE *)v6;
      if ( v7 )
        v8 = *(_BYTE **)(v6 + 16);
      if ( *v8 == 3 )
      {
        if ( v7 )
        {
          sub_1E5DCC4E7C0((__int64)v20, v7);
          v10 = v21;
          v9 = v20[0];
        }
        else
        {
          v9 = *(_BYTE *)v6;
          v20[0] = *(_BYTE *)v6;
          v10 = *(_QWORD *)(v6 + 8);
          v21 = v10;
          *(_BYTE *)v6 = 0;
          *(_QWORD *)(v6 + 8) = 0;
        }
        v11 = *(_QWORD *)(v6 + 40);
        if ( v11 )
        {
          sub_1E5DCC4E7C0((__int64)&v19, v11);
          v13 = *((_QWORD *)&v19 + 1);
          v12 = v19;
        }
        else
        {
          v12 = *(_BYTE *)(v6 + 24);
          LOBYTE(v19) = v12;
          v13 = *(_QWORD *)(v6 + 32);
          *((_QWORD *)&v19 + 1) = v13;
          *(_BYTE *)(v6 + 24) = 0;
          *(_QWORD *)(v6 + 32) = 0;
        }
        if ( v9 == 3 && v10 )
        {
          v22 = 0;
          si128 = 0;
          v22 = *(_OWORD *)v10;
          si128 = *(__m128i *)(v10 + 16);
          *(_BYTE *)v10 = 0;
          *(_QWORD *)(v10 + 16) = 0;
          *(_QWORD *)(v10 + 24) = 15;
          v24 = v12;
          v25 = v13;
          LOBYTE(v19) = 0;
          *((_QWORD *)&v19 + 1) = 0;
          sub_1E5DCDF0EB0(a1, &v22, v4);
          sub_1E5DCC454C0(&v25, v24);
          if ( si128.m128i_i64[1] <= 0xFuLL )
          {
LABEL_18:
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            LOBYTE(v22) = 0;
            sub_1E5DCC454C0((__int64 *)&v19 + 1, 0);
            return sub_1E5DCC454C0(&v21, 3u);
          }
          v14 = (void *)v22;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
            || (v14 = *(void **)(v22 - 8), (unsigned __int64)(v22 - (_QWORD)v14 - 8) <= 0x1F) )
          {
            operator_delete(v14);
            goto LABEL_18;
          }
        }
        else
        {
          v28 = sub_1E5DCC45A80(v20);
          v18 = sub_1E5DCDF3980(v27, v17, &v28);
          sub_1E5DCC43CD0((__int64)v26, 303, v18);
          sub_1E5DD0BE040(v26, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
        }
        invalid_parameter_noinfo_noreturn();
      }
    }
  }
  v19 = *v4;
  v16 = sub_1E5DCDADE70((__int64)v20, (__int64 *)&v19, 1, a4);
  sub_1E5DCDADAB0((__int64)a1, v16);
  return sub_1E5DCC454C0(&v21, v20[0]);
}

