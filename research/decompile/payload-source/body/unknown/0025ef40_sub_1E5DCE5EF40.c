// RVA 0x25ef40  size 605 B  kind function
// class -
// symbol sub_1E5DCE5EF40  category unknown
// body is Hex-Rays output, unmodified: 0025ef40.c
// RVA 0x25EF40  EA 0x1E5DCE5EF40  size 605
// name sub_1E5DCE5EF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE5EF40(__int64 a1, __int64 a2, float *a3)
{
  unsigned int v4; // eax
  _DWORD *v5; // rcx
  int v6; // xmm6_4
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  __int64 result; // rax
  __m128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  BYTE6(qword_1E5DD769ED4) = 1;
  HIBYTE(word_1E5DD769EDC) = 0;
  byte_1E5DD769EE8 = 0;
  v15 = *(__m128 *)(qword_1E5DD3EA8C8 + 14916);
  v15.m128_f32[3] = _mm_shuffle_ps(v15, v15, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v4 = sub_1E5DCDC7170(v15.m128_f32);
  sub_1E5DCDC77F0(5, v4);
  v16 = 0;
  sub_1E5DCDC7AC0(14, &v16);
  if ( !BYTE2(dword_1E5DD769EF8) )
    sub_1E5DCDCDBE0("script data", a3, 0, 34820);
  if ( byte_1E5DD769F08 )
  {
    v5 = *(_DWORD **)(qword_1E5DD3EA8C8 + 16456);
    v5[38] = HIDWORD(qword_1E5DD769F00);
    v5[40] = 0;
    v5[42] = 0;
    byte_1E5DD769F08 = 0;
  }
  if ( (_BYTE)dword_1E5DD769EF8 )
  {
    sub_1E5DCE5C5E0();
    sub_1E5DCDD31C0(1, 0);
  }
  sub_1E5DCE63110();
  v6 = *(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 136LL);
  sub_1E5DCE5D8F0((__int64)&dword_1E5DD769E80);
  if ( byte_1E5DD769EFE )
  {
    *(float *)&xmmword_1E5DD769F70 = (float)(*(float *)&qword_1E5DD769F8C + *(float *)&dword_1E5DD769EE0)
                                   + sub_1E5DCE63720(v7, &xmmword_1E5DD769F60);
    *((float *)&xmmword_1E5DD769F70 + 1) = (float)((float)(int)xmmword_1E5DD769F60 * *((float *)&qword_1E5DD76A220 + 1))
                                         + *((float *)&qword_1E5DD769F8C + 1);
  }
  sub_1E5DCE5AF40((__int64)&dword_1E5DD769E80);
  v10 = byte_1E5DD769F88 && sub_1E5DCDD4650((_QWORD *)&xmmword_1E5DD769F70 + 1, &qword_1E5DD769F80, 0);
  if ( BYTE1(dword_1E5DD769EF8) )
    sub_1E5DCE5D4E0(v8);
  v11 = qword_1E5DD3EA8C8;
  if ( (_BYTE)dword_1E5DD769EF8 )
  {
    v12 = *(int *)(qword_1E5DD3EA8C8 + 19120);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19120) = v12 - 1;
    v8 = *(unsigned int *)(*(_QWORD *)(v11 + 19128) + 4 * v12 - 8);
    *(_DWORD *)(v11 + 18832) = v8;
  }
  if ( v10 )
  {
    HIDWORD(qword_1E5DD769F00) = v6;
    byte_1E5DD769F08 = 1;
    v13 = *(_DWORD **)(v11 + 16456);
    v13[38] = v6;
    v13[40] = 0;
    v13[42] = 0;
    *(_DWORD *)(v11 + 24992) = 1;
  }
  if ( !BYTE2(dword_1E5DD769EF8) )
    sub_1E5DCDCDC50(v8, v11, v9);
  sub_1E5DCDC7B50(1);
  result = sub_1E5DCDC79E0(1);
  BYTE6(qword_1E5DD769ED4) = 0;
  return result;
}

