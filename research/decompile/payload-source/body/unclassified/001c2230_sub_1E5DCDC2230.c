// RVA 0x1c2230  size 538 B  kind function
// class -
// symbol sub_1E5DCDC2230  category unclassified
// body is Hex-Rays output, unmodified: 001c2230.c
// RVA 0x1C2230  EA 0x1E5DCDC2230  size 538
// name sub_1E5DCDC2230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC2230(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  _OWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  float v7; // [rsp+60h] [rbp-18h]
  float v8; // [rsp+64h] [rbp-14h]
  int v9; // [rsp+68h] [rbp-10h]
  int v10; // [rsp+6Ch] [rbp-Ch]
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1E5DD76B780 + 304LL))(
    qword_1E5DD76B780,
    0,
    a1 + 64);
  v2 = *(_QWORD *)(a1 + 72);
  v12 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)qword_1E5DD76B780 + 144LL))(
          qword_1E5DD76B780,
          0,
          0,
          0,
          &v12) )
  {
    v11 = 0;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 144LL))(v2, 0, &v11) )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, int))(*(_QWORD *)qword_1E5DD76B780 + 272LL))(
        qword_1E5DD76B780,
        v12,
        0,
        v11,
        0,
        2);
    v3 = v11;
    if ( v11 )
    {
      v11 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  v4 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)qword_1E5DD76B780 + 552LL))(
    qword_1E5DD76B780,
    0,
    1,
    3);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)qword_1E5DD76B780 + 552LL))(
    qword_1E5DD76B780,
    0,
    2,
    3);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1E5DD76B780 + 456LL))(qword_1E5DD76B780, 174, 0);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)qword_1E5DD76B780 + 760LL))(
    qword_1E5DD76B780,
    0,
    a1,
    4);
  v6[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283800);
  v6[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283820);
  v6[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C60);
  v7 = -1.0 / (float)(dword_1E5DD76B788 / 9);
  v8 = 1.0 / (float)(dword_1E5DD76B6F8 / 9);
  v9 = 0;
  v10 = 1065353216;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, __int64))(*(_QWORD *)qword_1E5DD76B780 + 752LL))(
           qword_1E5DD76B780,
           0,
           v6,
           4);
}

