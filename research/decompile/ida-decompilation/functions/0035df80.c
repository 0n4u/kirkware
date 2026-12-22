// RVA 0x35DF80  EA 0x1E5DCF5DF80  size 1544
// name sub_1E5DCF5DF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5DF80(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __m128i v14; // kr00_16
  const char *v15; // rbx
  __int64 v16; // rdi
  unsigned __int64 *v17; // rax
  void *v18; // rcx
  __int128 *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // edi
  unsigned __int8 v30; // al
  char v31; // al
  __int64 v32; // r8
  __int64 v33; // rax
  void *v34; // rcx
  __int128 v36; // [rsp+40h] [rbp-19h] BYREF
  __m128i si128; // [rsp+50h] [rbp-9h]
  __int128 v38; // [rsp+60h] [rbp+7h] BYREF
  __int128 v39; // [rsp+70h] [rbp+17h]

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  v2 = sub_1E5DD09BEE4(288);
  if ( v2 )
    v3 = sub_1E5DCF608E0(v2);
  else
    v3 = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  v4 = sub_1E5DD09BEE4(24);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0;
    *(_DWORD *)(v4 + 8) = 1;
    *(_DWORD *)(v4 + 12) = 1;
    *(_QWORD *)v4 = &std::_Ref_count<cpr::CurlHolder>::`vftable';
    *(_QWORD *)(v4 + 16) = v3;
  }
  else
  {
    v4 = 0;
  }
  *(_QWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 80) = v4;
  *(_OWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 15;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 88) = &cpr::Url::`vftable';
  *(_BYTE *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  v5 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v5 = v5;
  *(_QWORD *)(v5 + 8) = v5;
  *(_QWORD *)(v5 + 16) = v5;
  *(_WORD *)(v5 + 24) = 257;
  *(_QWORD *)(a1 + 160) = v5;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  v6 = sub_1E5DD09BEE4(136);
  *(_QWORD *)v6 = v6;
  *(_QWORD *)(v6 + 8) = v6;
  *(_QWORD *)(v6 + 16) = v6;
  *(_WORD *)(v6 + 24) = 257;
  *(_QWORD *)(a1 + 176) = v6;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  v7 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v7 = v7;
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)(v7 + 16) = v7;
  *(_WORD *)(v7 + 24) = 257;
  *(_QWORD *)(a1 + 192) = v7;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0;
  v8 = (_QWORD *)sub_1E5DD09BEE4(48);
  *v8 = v8;
  v8[1] = v8;
  *(_QWORD *)(a1 + 216) = v8;
  *(_QWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 7;
  *(_QWORD *)(a1 + 264) = 8;
  *(_DWORD *)(a1 + 208) = 1065353216;
  sub_1E5DCC115E0(a1 + 232, 0x10u, *(_QWORD *)(a1 + 216));
  v9 = sub_1E5DD09BEE4(400);
  v10 = v9;
  if ( v9 )
  {
    sub_1E5DD16B110(v9, 0, 400);
    *(_QWORD *)v10 = 0;
    *(_QWORD *)(v10 + 8) = 0;
    *(_QWORD *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 80) = 0;
    *(_QWORD *)(v10 + 144) = 0;
    *(_QWORD *)(v10 + 152) = 0;
    *(_QWORD *)(v10 + 216) = 0;
    *(_QWORD *)(v10 + 224) = 0;
    *(_QWORD *)(v10 + 288) = 0;
    *(_QWORD *)(v10 + 296) = 0;
    *(_QWORD *)(v10 + 360) = 0;
    *(_QWORD *)(v10 + 368) = 0;
    *(_QWORD *)(v10 + 376) = 0;
    *(_BYTE *)(v10 + 392) = 0;
  }
  else
  {
    v10 = 0;
  }
  *(_QWORD *)(a1 + 272) = v10;
  *(_QWORD *)(a1 + 280) = 0;
  *(_OWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 312) = 15;
  *(_BYTE *)(a1 + 288) = 0;
  *(_OWORD *)(a1 + 320) = 0;
  *(_QWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 15;
  *(_BYTE *)(a1 + 320) = 0;
  *(_QWORD *)(a1 + 352) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  v11 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v11 = v11;
  v11[1] = v11;
  *(_QWORD *)(a1 + 352) = v11;
  *(_QWORD *)(a1 + 368) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_WORD *)(a1 + 384) = 0;
  *(_BYTE *)(a1 + 386) = 0;
  v12 = *(_QWORD *)(sub_1E5DCFE2080(11) + 8);
  v36 = 0;
  si128 = 0;
  v13 = -1;
  do
    ++v13;
  while ( *(_BYTE *)(v12 + v13) );
  sub_1E5DCC0CA90((__int64 *)&v36, v12, v13);
  v14 = si128;
  if ( si128.m128i_i64[1] - si128.m128i_i64[0] < 5uLL )
  {
    v17 = sub_1E5DCF5DD60((unsigned __int64 *)&v36, 5u, 0, 0, (__int64)"curl/", 5);
  }
  else
  {
    si128.m128i_i64[0] += 5;
    v15 = (const char *)&v36;
    if ( v14.m128i_i64[1] > 0xFuLL )
      v15 = (const char *)v36;
    if ( "" <= v15 || "curl/" > &v15[v14.m128i_i64[0]] )
    {
      v16 = 5;
    }
    else if ( v15 > "curl/" )
    {
      v16 = v15 - "curl/";
    }
    else
    {
      v16 = 0;
    }
    sub_1E5DD16B4D0(v15 + 5, v15, v14.m128i_i64[0] + 1);
    sub_1E5DD16B4D0(v15, "curl/", v16);
    sub_1E5DD16B4D0(&v15[v16], &aCurl[v16 + 5], 5 - v16);
    v17 = (unsigned __int64 *)&v36;
  }
  v38 = 0;
  v39 = 0;
  v38 = *(_OWORD *)v17;
  v39 = *((_OWORD *)v17 + 1);
  v17[2] = 0;
  v17[3] = 15;
  *(_BYTE *)v17 = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v36;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v18 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v18, si128.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v18);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v36) = 0;
  v19 = &v38;
  if ( *((_QWORD *)&v39 + 1) > 0xFu )
    v19 = (__int128 *)v38;
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10018, v19);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 52, 1);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 68, 50);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 105, 0);
  LOBYTE(v20) = 1;
  LOBYTE(v21) = 7;
  v22 = sub_1E5DCF63CC0(v21, v20);
  v23 = (unsigned __int8)sub_1E5DCF63CD0(v22);
  LOBYTE(v24) = 2;
  LOBYTE(v25) = 7;
  v26 = sub_1E5DCF63CC0(v25, v24);
  v29 = v23 | 2;
  if ( !(unsigned __int8)sub_1E5DCF63CD0(v26) )
    v29 = v23;
  LOBYTE(v27) = 4;
  LOBYTE(v28) = 7;
  v30 = sub_1E5DCF63CC0(v28, v27);
  v31 = sub_1E5DCF63CD0(v30);
  v32 = v29 | 4;
  if ( !v31 )
    v32 = v29;
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 161, v32);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 43, 1);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10010, *(_QWORD *)(a1 + 72) + 32LL);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10031, byte_1E5DD243C45);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 213, 1);
  v33 = *(_QWORD *)(a1 + 352);
  *(_QWORD *)(a1 + 368) = v33;
  *(_QWORD *)(a1 + 376) = v33;
  if ( *((_QWORD *)&v39 + 1) > 0xFu )
  {
    v34 = (void *)v38;
    if ( (unsigned __int64)(*((_QWORD *)&v39 + 1) + 1LL) >= 0x1000 )
    {
      v34 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v34 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v34, *((_QWORD *)&v39 + 1) + 40LL);
    }
    sub_1E5DD09C290(v34);
  }
  return a1;
}

