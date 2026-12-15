// RVA 0x32C090  EA 0x1E5DCF2C090  size 1723
// name sub_1E5DCF2C090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2C090(__int64 a1)
{
  char v2; // di
  void *v3; // rcx
  char v4; // di
  void *v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rsi
  bool v8; // di
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  char *v12; // rax
  char *v13; // r10
  int v14; // edx
  __int64 v15; // r12
  unsigned int v16; // ecx
  char *v17; // r13
  char *v18; // rdi
  __int64 v19; // rax
  char *v20; // rsi
  char *v21; // r14
  unsigned __int64 v22; // r15
  __int64 v23; // rbx
  void *v24; // rbx
  _WORD *v25; // rax
  __m128i v26; // xmm6
  __int64 v27; // rcx
  __m128i *v28; // rdx
  unsigned __int64 v29; // rax
  void *v30; // rcx
  int v32; // [rsp+20h] [rbp-9C8h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-9A8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-998h]
  int v35; // [rsp+60h] [rbp-988h]
  __int64 v36; // [rsp+68h] [rbp-980h]
  __int64 v37; // [rsp+70h] [rbp-978h]
  __int64 v38; // [rsp+78h] [rbp-970h] BYREF
  __int64 v39; // [rsp+88h] [rbp-960h] BYREF
  LPVOID v40[2]; // [rsp+90h] [rbp-958h] BYREF
  _QWORD v41[2]; // [rsp+A0h] [rbp-948h] BYREF
  char v42[16]; // [rsp+B0h] [rbp-938h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-928h]
  int v44; // [rsp+E0h] [rbp-908h]
  int v45; // [rsp+168h] [rbp-880h]
  __int64 v46; // [rsp+170h] [rbp-878h]
  __int64 v47; // [rsp+178h] [rbp-870h]
  __int64 v48; // [rsp+180h] [rbp-868h]
  __int64 v49; // [rsp+188h] [rbp-860h]
  _BYTE v50[2064]; // [rsp+190h] [rbp-858h] BYREF
  int v51; // [rsp+9F8h] [rbp+10h] BYREF
  int v52; // [rsp+A00h] [rbp+18h] BYREF
  unsigned int v53; // [rsp+A08h] [rbp+20h]

  v51 = 0;
  byte_1E5DD3CE9BC = 1;
  *(_OWORD *)lpMem = 0;
  lpMem[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)lpMem[0], "misc_screengrab_log");
  v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v41, lpMem) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = lpMem[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  if ( v2 )
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"render.Capture has been called!", 1);
LABEL_8:
      sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"render.Capture has been called!", 1);
      goto LABEL_9;
    }
    if ( dword_1E5DD76E4C0 )
      goto LABEL_8;
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"render.Capture has been called!", 1);
  }
LABEL_9:
  *(_OWORD *)lpMem = 0;
  si128 = 0;
  lpMem[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)lpMem[0], "misc_screengrab_notify");
  v4 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v41, lpMem) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = lpMem[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v5);
  }
  if ( v4 )
  {
    v6 = qword_1E5DD40AA40(a1);
    v53 = v6;
    byte_1E5DD3CE9BC = 0;
    v7 = 0;
    v41[0] = 0;
    *(_OWORD *)lpMem = 0;
    si128 = 0;
    lpMem[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)lpMem[0], "misc_screengrab_preview");
    v51 = 1;
    v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v40, lpMem) + 48LL)
      && (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = lpMem[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v9 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v9);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(lpMem[0]) = 0;
    if ( v8 )
    {
      v39 = 0;
      v10 = qword_1E5DD3EA3B0(a1, 0xFFFFFFFFLL, &v39);
      if ( v10 )
      {
        if ( v39 )
        {
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v48 = v10;
          v46 = v10;
          v49 = (int)v39 + v10;
          v47 = v49;
          v12 = sub_1E5DCF256E0((__int64)v42, &v52, &v51, v11, v32, (int *)&v38);
          v13 = v12;
          v40[0] = v12;
          if ( v12 )
          {
            if ( (_DWORD)v38 != 8 )
            {
              v13 = (char *)sub_1E5DCD2EC00(v12, v52, v51, 4);
              v40[0] = v13;
            }
            v14 = v51;
            if ( dword_1E5DD40AA60 )
            {
              v15 = 4LL * v52;
              v16 = v51 >> 1;
              if ( v51 >> 1 > 0 )
              {
                v17 = v13;
                v18 = &v13[v15 * (v51 - 1)];
                v19 = v16;
                v38 = v16;
                do
                {
                  v20 = v17;
                  v21 = v18;
                  v22 = v15;
                  if ( v15 )
                  {
                    do
                    {
                      v23 = 2048;
                      if ( v22 < 0x800 )
                        v23 = v22;
                      sub_1E5DD16B4D0(v50, v20, v23);
                      sub_1E5DD16B4D0(v20, v21, v23);
                      sub_1E5DD16B4D0(v21, v50, v23);
                      v20 += v23;
                      v21 += v23;
                      v22 -= v23;
                    }
                    while ( v22 );
                    v19 = v38;
                  }
                  v17 += v15;
                  v18 -= v15;
                  v38 = --v19;
                }
                while ( v19 );
                v14 = v51;
                v7 = v41[0];
                v6 = v53;
              }
            }
            v24 = v40[0];
            if ( v40[0] )
            {
              v7 = sub_1E5DCE046F0(v52, v14, (__int64)v40[0]);
              sub_1E5DD0C58E0(v24);
            }
          }
        }
      }
    }
    *(_OWORD *)lpMem = 0;
    si128 = 0;
    v25 = (_WORD *)sub_1E5DCC108E0(0x20u);
    lpMem[0] = v25;
    v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    si128 = v26;
    qmemcpy(v25, "render.Capture has been called", 30);
    v25[15] = (unsigned __int8)aRenderCaptureH[30];
    v35 = 1;
    v27 = GetTickCount64() + 3000;
    v36 = v27;
    v37 = v7;
    v28 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v27, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)lpMem);
      v29 = si128.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = *(_OWORD *)lpMem;
      v28[1] = v26;
      v29 = 15;
      LOBYTE(lpMem[0]) = 0;
      v28[2].m128i_i32[0] = 1;
      v28[2].m128i_i64[1] = v27;
      v28[3].m128i_i64[0] = v7;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v29 > 0xF )
    {
      v30 = lpMem[0];
      if ( v29 + 1 >= 0x1000 )
      {
        v30 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v30 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCF2C749LL);
        }
      }
      sub_1E5DD09C290(v30);
    }
    return v6;
  }
  else
  {
    byte_1E5DD3CE9BC = 0;
    return qword_1E5DD40AA40(a1);
  }
}

