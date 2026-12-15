// RVA 0x28B8D0  EA 0x1E5DCE8B8D0  size 1211
// name sub_1E5DCE8B8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE8B8D0(__int64 a1, float a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  float v6; // xmm0_4
  int v7; // r12d
  float v8; // xmm7_4
  __int64 v9; // r13
  __int128 v10; // rdi
  __int64 v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int8 *v13; // r8
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  float v16; // xmm1_4
  char *v17; // rax
  char *v18; // rax
  int v19; // ecx
  unsigned __int64 v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned __int64 *v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  __int128 v26; // [rsp+48h] [rbp-69h] BYREF
  __int128 v27; // [rsp+58h] [rbp-59h]
  __int128 v28; // [rsp+68h] [rbp-49h] BYREF
  __int128 v29; // [rsp+78h] [rbp-39h]
  float v30; // [rsp+118h] [rbp+67h] BYREF

  result = a1;
  if ( *(_QWORD *)(a1 + 24) > 0xFu )
    result = *(_QWORD *)a1;
  v5 = qword_1E5DD3EA8C8;
  if ( result )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v30,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      (unsigned __int8 *)result,
      0,
      nullptr);
    result = (unsigned int)(int)(float)(v30 + 0.99998999);
    v6 = (float)(int)(float)(v30 + 0.99998999);
  }
  else
  {
    v6 = 0.0;
  }
  if ( a2 < v6 )
  {
    v7 = *(_DWORD *)(a1 + 16);
    sub_1E5DCDFF070(*(_QWORD *)(v5 + 15736), &v30, *(float *)(v5 + 15744), 3.4028235e38, -1.0, "...", 0, nullptr);
    v8 = (float)(int)(float)(v30 + 0.99998999);
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        v26 = 0;
        v27 = 0;
        *(_QWORD *)&v10 = v7;
        if ( *(_QWORD *)(a1 + 16) < (unsigned __int64)v7 )
          *(_QWORD *)&v10 = *(_QWORD *)(a1 + 16);
        v11 = a1;
        if ( *(_QWORD *)(a1 + 24) > 0xFu )
          v11 = *(_QWORD *)a1;
        if ( (unsigned __int64)v10 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( (unsigned __int64)v10 > 0xF )
        {
          *((_QWORD *)&v10 + 1) = v10 | 0xF;
          if ( ((unsigned __int64)v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *((_QWORD *)&v10 + 1) < 0x16u )
              *((_QWORD *)&v10 + 1) = 22;
          }
          else
          {
            *((_QWORD *)&v10 + 1) = 0x7FFFFFFFFFFFFFFFLL;
          }
          v12 = sub_1E5DCC108E0(*((_QWORD *)&v10 + 1) + 1LL);
          *(_QWORD *)&v26 = v12;
          v27 = v10;
          sub_1E5DD16B4D0(v12, v11, v10);
          *(_BYTE *)(v10 + v12) = 0;
        }
        else
        {
          *(_QWORD *)&v27 = v10;
          *((_QWORD *)&v27 + 1) = 15;
          sub_1E5DD16B4D0(&v26, v11, v10);
          *((_BYTE *)&v26 + v10) = 0;
        }
        v13 = (unsigned __int8 *)&v26;
        v14 = (char *)v26;
        v15 = *((_QWORD *)&v27 + 1);
        if ( *((_QWORD *)&v27 + 1) > 0xFu )
          v13 = (unsigned __int8 *)v26;
        if ( v13 )
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
            &v30,
            *(float *)(qword_1E5DD3EA8C8 + 15744),
            3.4028235e38,
            -1.0,
            v13,
            0,
            nullptr);
          v16 = (float)(int)(float)(v30 + 0.99998999);
          v30 = v16;
          v15 = *((_QWORD *)&v27 + 1);
          v14 = (char *)v26;
        }
        else
        {
          v16 = 0.0;
        }
        if ( (float)(a2 - v8) >= v16 )
          break;
        --v7;
        if ( v15 > 0xF )
        {
          v17 = v14;
          if ( v15 + 1 >= 0x1000 )
          {
            v14 = *((char **)v14 - 1);
            if ( (unsigned __int64)(v17 - v14 - 8) > 0x1F )
              goto LABEL_59;
          }
          sub_1E5DD09C290(v14);
        }
        if ( v7 <= 0 )
          goto LABEL_36;
      }
      if ( v15 > 0xF )
      {
        v18 = v14;
        if ( v15 + 1 >= 0x1000 )
        {
          v14 = *((char **)v14 - 1);
          if ( (unsigned __int64)(v18 - v14 - 8) > 0x1F )
          {
LABEL_59:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v14);
      }
    }
LABEL_36:
    v19 = v7 - 1;
    v26 = 0;
    v27 = 0;
    if ( v7 - 1 <= 0 )
      v19 = 0;
    v20 = v19;
    if ( *(_QWORD *)(a1 + 16) < (unsigned __int64)v19 )
      v20 = *(_QWORD *)(a1 + 16);
    v21 = a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v21 = *(_QWORD *)a1;
    if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v20 > 0xF )
    {
      if ( (v20 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v20 | 0xF;
        if ( (v20 | 0xF) < 0x16 )
          v9 = 22;
      }
      v22 = sub_1E5DCC108E0(v9 + 1);
      *(_QWORD *)&v26 = v22;
      *(_QWORD *)&v27 = v20;
      *((_QWORD *)&v27 + 1) = v9;
      sub_1E5DD16B4D0(v22, v21, v20);
      *(_BYTE *)(v20 + v22) = 0;
    }
    else
    {
      *(_QWORD *)&v27 = v20;
      *((_QWORD *)&v27 + 1) = 15;
      sub_1E5DD16B4D0(&v26, v21, v20);
      *((_BYTE *)&v26 + v20) = 0;
    }
    v23 = sub_1E5DCC2A7F0((unsigned __int64 *)&v26, (__int64)"...", 3u);
    v28 = *(_OWORD *)v23;
    v29 = *((_OWORD *)v23 + 1);
    *(_BYTE *)v23 = 0;
    v23[2] = 0;
    v23[3] = 15;
    result = sub_1E5DCC1EB30(a1, (__int64)&v28);
    if ( *((_QWORD *)&v29 + 1) > 0xFu )
    {
      v24 = (void *)v28;
      if ( (unsigned __int64)(*((_QWORD *)&v29 + 1) + 1LL) >= 0x1000 )
      {
        v24 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v24 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE8BD8ALL);
        }
      }
      result = sub_1E5DD09C290(v24);
    }
    if ( *((_QWORD *)&v27 + 1) > 0xFu )
    {
      v25 = (void *)v26;
      if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
      {
        v25 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v25 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      return sub_1E5DD09C290(v25);
    }
  }
  return result;
}

