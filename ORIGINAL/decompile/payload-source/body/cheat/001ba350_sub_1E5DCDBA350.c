// RVA 0x1ba350  size 831 B  kind function
// class -
// symbol sub_1E5DCDBA350  category cheat
// body is Hex-Rays output, unmodified: 001ba350.c
// RVA 0x1BA350  EA 0x1E5DCDBA350  size 831
// name sub_1E5DCDBA350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDBA350(__int64 a1, _DWORD *a2, __int64 a3, float *a4, char a5)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // edi
  int v11; // eax
  __int64 (__fastcall *v12)(); // r15
  __int64 v13; // rax
  __int64 (__fastcall *v14)(); // rdi
  __int64 v15; // rcx
  char v16; // si
  char v17; // r14
  char v18; // r12
  void *v19; // rcx
  __int64 v20; // rcx
  bool v21; // di
  void *v22; // rcx
  _BYTE v24[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v25; // [rsp+40h] [rbp-68h] BYREF
  __m128i si128; // [rsp+50h] [rbp-58h]

  if ( !a2 )
  {
    LOBYTE(v7) = 0;
    return v7;
  }
  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 40LL))(a2);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  if ( v7 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v7);
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v9 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
        v10 = -1;
      }
      else
      {
        v10 = -1;
        v11 = -1;
      }
      v12 = sub_1E5DCDB7D60(v11);
      v13 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v13 )
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
      v14 = sub_1E5DCDB7D00(v10);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
      strcpy((char *)&v25, "rage_simulation");
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v24, &v25) + 48LL) && v14 )
      {
        v16 = a5;
        if ( !a5 )
        {
          v17 = 1;
LABEL_16:
          v18 = 0;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v19 = (void *)v25;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v19 = *(void **)(v25 - 8);
              if ( (unsigned __int64)(v25 - (_QWORD)v19 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v19);
          }
          if ( v17 && sub_1E5DCDB7DD0(v15, (__int64)v14, (__int64)a2, a3, a4) )
          {
            *(_QWORD *)(a1 + 24) = v14;
            LOBYTE(v7) = 1;
          }
          else if ( sub_1E5DCDB90D0(a1, a2, a3, (__int64)a4) )
          {
            if ( byte_1E5DD3E8FA4 )
              sub_1E5DCC163B0();
            LOBYTE(v7) = 1;
          }
          else
          {
            v21 = false;
            if ( v12 )
            {
              v25 = 0;
              si128 = 0;
              *(_QWORD *)&v25 = operator_new(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
              strcpy((char *)v25, "rage_aim_backtrack");
              v18 = 2;
              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v24, &v25) + 48LL) )
              {
                if ( !v16 )
                  v21 = true;
              }
            }
            if ( (v18 & 2) != 0 && si128.m128i_i64[1] > 0xFuLL )
            {
              v22 = (void *)v25;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v22 = *(void **)(v25 - 8);
                if ( (unsigned __int64)(v25 - (_QWORD)v22 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v22);
            }
            if ( v21 && sub_1E5DCDB7DD0(v20, (__int64)v12, (__int64)a2, a3, a4) )
            {
              *(_QWORD *)(a1 + 24) = v12;
              LOBYTE(v7) = 1;
            }
            else
            {
              LOBYTE(v7) = 0;
            }
          }
          return v7;
        }
      }
      else
      {
        v16 = a5;
      }
      v17 = 0;
      goto LABEL_16;
    }
  }
  return v7;
}

