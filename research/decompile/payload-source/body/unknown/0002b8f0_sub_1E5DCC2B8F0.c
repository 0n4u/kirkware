// RVA 0x2b8f0  size 573 B  kind function
// class -
// symbol sub_1E5DCC2B8F0  category unknown
// body is Hex-Rays output, unmodified: 0002b8f0.c
// RVA 0x2B8F0  EA 0x1E5DCC2B8F0  size 573
// name sub_1E5DCC2B8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2B8F0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  size_t v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // eax
  char v11; // al
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-188h] BYREF
  __m128i si128; // [rsp+40h] [rbp-178h]
  _BYTE v16[336]; // [rsp+60h] [rbp-158h] BYREF

  if ( !a3 )
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 7;
    *(_QWORD *)(a2 + 24) = 15;
    *(_DWORD *)a2 = 1852534389;
    *(_WORD *)(a2 + 4) = 30575;
    *(_BYTE *)(a2 + 6) = 110;
    *(_BYTE *)(a2 + 7) = 0;
    return a2;
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v14 = 0x6E776F6E6B6E75uLL;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v7 = -1;
  if ( v6 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
  else
    v8 = -1;
  if ( sub_1E5DCC2B510(a3, v8, (unsigned __int64 *)&v14) )
  {
    *(_OWORD *)a2 = v14;
    *(__m128i *)(a2 + 16) = si128;
    return a2;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v9 )
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
  else
    v10 = -1;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
          qword_1E5DD3EA8A8,
          v10,
          v16);
  *(_OWORD *)a2 = 0;
  if ( !v11 )
  {
    *(_QWORD *)(a2 + 16) = 7;
    *(_QWORD *)(a2 + 24) = 15;
    *(_DWORD *)a2 = 1852534389;
    *(_WORD *)(a2 + 4) = 30575;
    *(_WORD *)(a2 + 6) = 110;
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return a2;
    v12 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
      goto LABEL_16;
    v12 = *(void **)(v14 - 8);
    if ( (unsigned __int64)(v14 - (_QWORD)v12 - 8) <= 0x1F )
      goto LABEL_16;
    goto LABEL_23;
  }
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  do
    ++v7;
  while ( v16[v7] );
  std::string::string((_QWORD *)a2, v16, v7);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v12 = *(void **)(v14 - 8), (unsigned __int64)(v14 - (_QWORD)v12 - 8) <= 0x1F) )
    {
LABEL_16:
      operator_delete(v12);
      return a2;
    }
LABEL_23:
    invalid_parameter_noinfo_noreturn();
  }
  return a2;
}

