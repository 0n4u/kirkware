// RVA 0x2036a0  size 1061 B  kind function
// class -
// symbol sub_1E5DCE036A0  category unclassified
// body is Hex-Rays output, unmodified: 002036a0.c
// RVA 0x2036A0  EA 0x1E5DCE036A0  size 1061
// name sub_1E5DCE036A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE036A0(float *a1)
{
  _QWORD *v2; // rbx
  int v3; // eax
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  __int64 v7; // rcx
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  int v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+2Ch] [rbp-6Ch]
  int v17; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+34h] [rbp-64h]
  float v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+44h] [rbp-54h]
  __int64 v21; // [rsp+4Ch] [rbp-4Ch]
  float v22; // [rsp+54h] [rbp-44h]
  __int64 v23; // [rsp+58h] [rbp-40h]
  __m128i si128; // [rsp+60h] [rbp-38h]
  float v25; // [rsp+70h] [rbp-28h]
  float v26; // [rsp+74h] [rbp-24h]
  int v27; // [rsp+78h] [rbp-20h]
  int v28; // [rsp+7Ch] [rbp-1Ch]

  if ( qword_1E5DD3EA8C8 )
    v2 = *(_QWORD **)(qword_1E5DD3EA8C8 + 152);
  else
    v2 = nullptr;
  v3 = (int)a1[10];
  v14 = 0;
  v17 = 0;
  v18 = 1065353216;
  v15 = v3;
  v16 = (int)a1[11];
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v2 + 376LL))(*v2, &v14);
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 856LL))(*v2, 0);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 736LL))(*v2, qword_1E5DD76B7B0);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 8, 3);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 9, 2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 14, 0);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 15, 0);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 22, 1);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 7, 0);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 27, 1);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 171, 1);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 19, 5);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 20, 6);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 206, 1);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 207, 2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 208, 6);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 174, 1);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 28, 0);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 48, 0);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 29, 0);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 52, 0);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 456LL))(*v2, 136, 1);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 456LL))(*v2, 137, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 1, 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 2);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 3, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 5, 2);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 536LL))(*v2, 0, 6, 0);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 1, 1, 1);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v2 + 536LL))(*v2, 1, 4, 1);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v2 + 552LL))(*v2, 0, 6, 2);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v2 + 552LL))(*v2, 0, 5, 2);
  v4 = a1[8];
  v5 = v4 + a1[10];
  v6 = v4 + 0.5;
  v7 = *v2;
  v8 = a1[9];
  v9 = v8 + a1[11];
  v10 = v8 + 0.5;
  v20 = 0;
  v11 = v5 + 0.5;
  v21 = 0;
  v23 = 0;
  v27 = 1056964608;
  v12 = v9 + 0.5;
  v28 = 1065353216;
  v19 = 2.0 / (float)(v11 - v6);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C50);
  v22 = 2.0 / (float)(v10 - v12);
  v25 = (float)(v11 + v6) / (float)(v6 - v11);
  v26 = (float)(v12 + v10) / (float)(v12 - v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, float *, __int64))(*(_QWORD *)v7 + 752LL))(v7, 0, &v19, 4);
}

