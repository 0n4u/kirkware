// RVA 0x2BFA70  EA 0x1E5DCEBFA70  size 2632
// name sub_1E5DCEBFA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEBFA70(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  void *v3; // rcx
  unsigned __int64 result; // rax
  int v5; // ebx
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // [rsp+38h] [rbp-79h]
  __int128 v26; // [rsp+48h] [rbp-69h] BYREF
  __m128i si128; // [rsp+58h] [rbp-59h]
  __int128 v28; // [rsp+70h] [rbp-41h] BYREF
  __m128i v29; // [rsp+80h] [rbp-31h]
  __int64 v30; // [rsp+A8h] [rbp-9h]
  _BYTE v31[16]; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE v32[16]; // [rsp+C0h] [rbp+Fh] BYREF
  _QWORD v33[7]; // [rsp+D0h] [rbp+1Fh] BYREF
  __int128 *v34; // [rsp+118h] [rbp+67h] BYREF
  __int64 v35; // [rsp+120h] [rbp+6Fh] BYREF

  v34 = (__int128 *)a1;
  v33[0] = "velocity";
  v33[1] = "mouse sync";
  v33[2] = "mouse boost";
  v33[3] = "directional";
  v26 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v26, "misc_air_strafe_style");
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v26);
  sub_1E5DCE0F870("air strafe style", (int *)(*(_QWORD *)v1 + 48LL), v2, (__int64)v33, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v26 = 0;
  si128 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v26, "misc_air_strafe_style");
  result = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v26);
  v5 = *(_DWORD *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    result = sub_1E5DD09C290(v6);
  }
  if ( v5 == 3 )
  {
    v34 = &v28;
    v30 = 0;
    v26 = 0;
    si128 = 0;
    *(_QWORD *)&v26 = sub_1E5DCC108E0(0x30u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
    strcpy((char *)v26, "misc_auto_strafe_avoid_collision");
    v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v26);
    sub_1E5DCE0A810("avoid collision", (bool *)(*(_QWORD *)v7 + 48LL), 0, 0, (__int64)&v28, 0, 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v8 = (void *)v26;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v8 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v8 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v8);
    }
    v26 = 0;
    si128 = 0;
    *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v26, "misc_auto_strafe_smooth");
    LODWORD(v34) = 100;
    LODWORD(v35) = 0;
    v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v26);
    LODWORD(v25) = 16;
    sub_1E5DCE11570("strafe smooth", 4, (_BYTE *)(*(_QWORD *)v9 + 48LL), &v35, (__int64 *)&v34, "%d %%", v25);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v26;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v10 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_53;
        }
      }
      sub_1E5DD09C290(v10);
    }
    v26 = 0;
    si128 = 0;
    *(_QWORD *)&v26 = sub_1E5DCC108E0(0x30u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AB0);
    strcpy((char *)v26, "misc_auto_strafe_forward_key_style");
    v11 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v26);
    v28 = 0;
    v29 = 0;
    *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
    v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
    strcpy((char *)v28, "misc_auto_strafe_forward_key");
    v12 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v28);
    sub_1E5DCE0B170("forward", (int *)(*(_QWORD *)v12 + 48LL), (_DWORD *)(v11 + 48), 0);
    if ( v29.m128i_i64[1] <= 0xFuLL )
    {
LABEL_22:
      v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v28) = 0;
      if ( si128.m128i_i64[1] <= 0xFuLL )
      {
LABEL_26:
        sub_1E5DCDD6870(0.0, -1.0);
        sub_1E5DCEA1A00("strafe forward");
        v26 = 0;
        si128 = 0;
        *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
        strcpy((char *)v26, "misc_auto_strafe_back_key_style");
        v15 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v26);
        v28 = 0;
        v29 = 0;
        *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
        v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v28, "misc_auto_strafe_back_key");
        v16 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v28);
        sub_1E5DCE0B170("back", (int *)(*(_QWORD *)v16 + 48LL), (_DWORD *)(v15 + 48), 0);
        if ( v29.m128i_i64[1] <= 0xFuLL )
        {
LABEL_30:
          v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v28) = 0;
          if ( si128.m128i_i64[1] <= 0xFuLL )
          {
LABEL_34:
            sub_1E5DCDD6870(0.0, -1.0);
            sub_1E5DCEA1A00("strafe backward");
            v26 = 0;
            si128 = 0;
            *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
            strcpy((char *)v26, "misc_auto_strafe_left_key_style");
            v19 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v26);
            v28 = 0;
            v29 = 0;
            *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
            v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
            strcpy((char *)v28, "misc_auto_strafe_left_key");
            v20 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v28);
            sub_1E5DCE0B170("left", (int *)(*(_QWORD *)v20 + 48LL), (_DWORD *)(v19 + 48), 0);
            if ( v29.m128i_i64[1] <= 0xFuLL )
            {
LABEL_38:
              v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v28) = 0;
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v22 = (void *)v26;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v22 = *(void **)(v26 - 8);
                  if ( (unsigned __int64)(v26 - (_QWORD)v22 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v22);
              }
              sub_1E5DCDD6870(0.0, -1.0);
              sub_1E5DCEA1A00("strafe left");
              v26 = 0;
              si128 = 0;
              *(_QWORD *)&v26 = sub_1E5DCC108E0(0x30u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
              strcpy((char *)v26, "misc_auto_strafe_right_key_style");
              v23 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v26);
              v28 = 0;
              v29 = 0;
              *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
              v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
              strcpy((char *)v28, "misc_auto_strafe_right_key");
              v24 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v28);
              sub_1E5DCE0B170("right", (int *)(*(_QWORD *)v24 + 48LL), (_DWORD *)(v23 + 48), 0);
              if ( v29.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v28, (void *)v28, v29.m128i_i64[1]);
              v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v28) = 0;
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v26, (void *)v26, si128.m128i_i64[1]);
              sub_1E5DCDD6870(0.0, -1.0);
              return sub_1E5DCEA1A00("strafe right");
            }
            v21 = (void *)v28;
            if ( (unsigned __int64)(v29.m128i_i64[1] + 1) < 0x1000
              || (v21 = *(void **)(v28 - 8), (unsigned __int64)(v28 - (_QWORD)v21 - 8) <= 0x1F) )
            {
              sub_1E5DD09C290(v21);
              goto LABEL_38;
            }
LABEL_57:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEC04B7LL);
          }
          v18 = (void *)v26;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
            || (v18 = *(void **)(v26 - 8), (unsigned __int64)(v26 - (_QWORD)v18 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v18);
            goto LABEL_34;
          }
LABEL_56:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_57;
        }
        v17 = (void *)v28;
        if ( (unsigned __int64)(v29.m128i_i64[1] + 1) < 0x1000
          || (v17 = *(void **)(v28 - 8), (unsigned __int64)(v28 - (_QWORD)v17 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v17);
          goto LABEL_30;
        }
LABEL_55:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_56;
      }
      v14 = (void *)v26;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v14 = *(void **)(v26 - 8), (unsigned __int64)(v26 - (_QWORD)v14 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v14);
        goto LABEL_26;
      }
LABEL_54:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_55;
    }
    v13 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) < 0x1000
      || (v13 = *(void **)(v28 - 8), (unsigned __int64)(v28 - (_QWORD)v13 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      goto LABEL_22;
    }
LABEL_53:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_54;
  }
  return result;
}

