// RVA 0x4A5738  EA 0x1E5DD0A5738  size 797
// name sub_1E5DD0A5738
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0A5738(__int64 a1, _OWORD *a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6, bool *a7)
{
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char **v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  char **v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  ULONG_PTR *v20; // r9
  int v21; // eax
  __int64 v22; // r8
  void *v23; // rcx
  __int16 v24; // ax
  char v25; // bl
  void (__fastcall ***v26)(_QWORD, __int64); // rax
  unsigned int v27; // ecx
  char v29; // [rsp+31h] [rbp-60h]
  int v30; // [rsp+34h] [rbp-5Dh] BYREF
  char *v31; // [rsp+38h] [rbp-59h] BYREF
  __int64 v32; // [rsp+40h] [rbp-51h]
  __int64 v33; // [rsp+48h] [rbp-49h]
  unsigned __int64 v34; // [rsp+50h] [rbp-41h]
  ULONG_PTR Parameter[2]; // [rsp+58h] [rbp-39h] BYREF
  __m128i si128; // [rsp+68h] [rbp-29h]
  char v37[32]; // [rsp+78h] [rbp-19h] BYREF

  v10 = *(_QWORD *)(a5 + 64);
  if ( (*(_DWORD *)(a5 + 24) & 0x4000) != 0 )
  {
    v11 = *(_QWORD *)(v10 + 8);
    v32 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = sub_1E5DCC21D70(&v31);
    if ( v11 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v13 )
        (**v13)(v13, 1);
    }
    *(_OWORD *)Parameter = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(Parameter[0]) = 0;
    (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v12 + 48LL))(v12, &v31);
    v14 = &v31;
    if ( v34 > 0xF )
      v14 = (char **)v31;
    sub_1E5DCC2A7F0(Parameter, v14, v33);
    sub_1E5DCC10CE0(&v31, v15, v16);
    sub_1E5DCC29E30(Parameter, 0);
    (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v12 + 56LL))(v12, &v31);
    v17 = &v31;
    if ( v34 > 0xF )
      v17 = (char **)v31;
    sub_1E5DCC2A7F0(Parameter, v17, v33);
    sub_1E5DCC10CE0(&v31, v18, v19);
    v20 = Parameter;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v20 = (ULONG_PTR *)Parameter[0];
    v21 = sub_1E5DD0A29C8(a3, a4, 2u, v20, 1);
    if ( v21 )
    {
      if ( v21 == 1 )
      {
        *a7 = 1;
      }
      else
      {
        *a7 = 0;
        *a6 = 2;
      }
    }
    else
    {
      *a7 = 0;
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v23 = (void *)Parameter[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v23 = *(void **)(Parameter[0] - 8);
        if ( Parameter[0] - (unsigned __int64)v23 - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DD0A5A54LL);
        }
      }
      sub_1E5DD09C290(v23);
    }
  }
  else
  {
    v32 = *(_QWORD *)(v10 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
    v24 = sub_1E5DD0A41B4(v37, a3, a4, *(_DWORD *)(a5 + 24), (__int64)&v31);
    v25 = v24;
    v29 = HIBYTE(v24);
    if ( v32 )
    {
      v26 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      if ( v26 )
        (**v26)(v26, 1);
    }
    if ( v25 >= 0 )
    {
      v27 = sub_1E5DD0A6194(v37, &v31, (unsigned int)v25, &v30);
      if ( v31 == v37 || v30 || v29 )
      {
        *a7 = 1;
      }
      else
      {
        *a7 = v27 != 0;
        if ( v27 <= 1 )
          goto LABEL_32;
      }
    }
    else
    {
      *a7 = 0;
    }
    *a6 = 2;
  }
LABEL_32:
  if ( (unsigned __int8)sub_1E5DCC88C90(a3, a4, v22) )
    *a6 |= 1u;
  *a2 = *(_OWORD *)a3;
  return a2;
}

