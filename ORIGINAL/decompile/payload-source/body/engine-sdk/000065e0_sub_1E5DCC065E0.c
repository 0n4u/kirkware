// RVA 0x65e0  size 1629 B  kind function
// class -
// symbol sub_1E5DCC065E0  category engine-sdk
// body is Hex-Rays output, unmodified: 000065e0.c
// RVA 0x65E0  EA 0x1E5DCC065E0  size 1629
// name sub_1E5DCC065E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC065E0(_QWORD *a1, char a2)
{
  char v3; // r14
  unsigned __int64 v4; // r10
  _QWORD *v5; // r8
  unsigned __int64 v6; // rcx
  __int64 i; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  size_t v11; // r15
  const void *v12; // r13
  size_t v13; // r12
  unsigned __int64 v14; // rbx
  __int128 *v15; // r14
  char v16; // bl
  void *v17; // rcx
  HWND ForegroundWindow; // rbx
  size_t v20; // r14
  const void *v21; // r12
  size_t v22; // r15
  __int128 *v23; // rbx
  int v24; // ebx
  void *v25; // rcx
  __int64 v26; // rax
  int TickCount64; // esi
  __int64 v28; // rcx
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // rax
  BOOL v32; // ebx
  char v33; // bl
  size_t v34; // r14
  const void *v35; // r12
  size_t v36; // r15
  __int128 *v37; // rbx
  int v38; // ebx
  void *v39; // rcx
  _BYTE v40[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v41; // [rsp+40h] [rbp-20h] BYREF
  __m128i si128; // [rsp+50h] [rbp-10h]

  v3 = 0;
  v4 = a1[2];
  v5 = a1;
  if ( a1[3] > 0xFu )
    v5 = (_QWORD *)*a1;
  v6 = 0;
  for ( i = 0xCBF29CE484222325uLL; v6 < v4; ++v6 )
    i = 0x100000001B3LL * (*((unsigned __int8 *)v5 + v6) ^ (unsigned __int64)i);
  v8 = *(_QWORD *)(sub_1E5DCC10F60(&unk_1E5DD76CB30, v40, a1, i) + 8);
  v9 = qword_1E5DD76CB38;
  if ( v8 )
    v9 = v8;
  if ( v9 == qword_1E5DD76CB38 )
    *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL) = 0;
  v10 = 15;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FF00(&unk_1E5DD76CA70, v40, a1) + 48LL) )
    goto LABEL_21;
  v11 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v11 < 6 )
    std::_Xlength_error();
  v12 = a1;
  if ( a1[3] > 0xFu )
    v12 = (const void *)*a1;
  v41 = 0;
  si128 = 0;
  v13 = v11 + 6;
  v14 = 15;
  v15 = &v41;
  if ( v11 + 6 > 0xF )
  {
    v14 = v13 | 0xF;
    if ( (v13 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v14 < 0x16 )
        v14 = 22;
    }
    else
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v15 = (__int128 *)operator_new(v14 + 1);
    *(_QWORD *)&v41 = v15;
  }
  si128.m128i_i64[0] = v11 + 6;
  si128.m128i_i64[1] = v14;
  memmove(v15, v12, v11);
  *(_DWORD *)((char *)v15 + v11) = 2037674847;
  *(_WORD *)((char *)v15 + v11 + 4) = 25964;
  *((_BYTE *)v15 + v13) = 0;
  v3 = 3;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v40, &v41) + 48LL) == 2 )
LABEL_21:
    v16 = 0;
  else
    v16 = 1;
  if ( (v3 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  if ( v16 )
  {
    *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL) = 0;
    if ( !a2 )
    {
      std::string::_Tidy_deallocate(a1);
      return 1;
    }
    goto LABEL_55;
  }
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow == FindWindowA("Valve001", nullptr) && byte_1E5DD2F9E42 )
  {
    v20 = a1[2];
    if ( 0x7FFFFFFFFFFFFFFFLL - v20 < 6 )
      std::_Xlength_error();
    v21 = a1;
    if ( a1[3] > 0xFu )
      v21 = (const void *)*a1;
    v41 = 0;
    si128 = 0;
    v22 = v20 + 6;
    v23 = &v41;
    if ( v20 + 6 > 0xF )
    {
      v10 = v22 | 0xF;
      if ( (v22 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v10 < 0x16 )
          v10 = 22;
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v23 = (__int128 *)operator_new(v10 + 1);
      *(_QWORD *)&v41 = v23;
    }
    si128.m128i_i64[0] = v20 + 6;
    si128.m128i_i64[1] = v10;
    memmove(v23, v21, v20);
    *(_DWORD *)((char *)v23 + v20) = 2037674847;
    *(_WORD *)((char *)v23 + v20 + 4) = 25964;
    *((_BYTE *)v23 + v22) = 0;
    v24 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v40, &v41) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v25 = (void *)v41;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v25 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v25 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v25);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v41) = 0;
    if ( v24 )
    {
      if ( v24 == 1 )
      {
        v26 = sub_1E5DCC0FF00(&unk_1E5DD76CA70, v40, a1);
        if ( GetKeyState(*(_DWORD *)(*(_QWORD *)v26 + 48LL)) >= 0 )
        {
          *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CAB0, v40, a1) + 48LL) = 0;
        }
        else
        {
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CAB0, v40, a1) + 48LL) )
          {
            TickCount64 = GetTickCount64();
            if ( (unsigned int)(TickCount64 - *(_DWORD *)(*(_QWORD *)sub_1E5DCC0F6E0(v28, v40, a1) + 48LL)) >= 0x96 )
            {
              v29 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL);
              *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL) = v29 == 0;
              *(_DWORD *)(*(_QWORD *)sub_1E5DCC0F6E0(v30, v40, a1) + 48LL) = TickCount64;
            }
          }
          *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CAB0, v40, a1) + 48LL) = 1;
        }
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL) = 1;
      }
    }
    else
    {
      v31 = sub_1E5DCC0FF00(&unk_1E5DD76CA70, v40, a1);
      v32 = GetKeyState(*(_DWORD *)(*(_QWORD *)v31 + 48LL)) < 0;
      *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL) = v32;
    }
LABEL_55:
    v33 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0(&unk_1E5DD76CB30, v40, a1) + 48LL);
    std::string::_Tidy_deallocate(a1);
    return v33;
  }
  v34 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v34 < 6 )
    std::_Xlength_error();
  v35 = a1;
  if ( a1[3] > 0xFu )
    v35 = (const void *)*a1;
  v41 = 0;
  si128 = 0;
  v36 = v34 + 6;
  v37 = &v41;
  if ( v34 + 6 > 0xF )
  {
    v10 = v36 | 0xF;
    if ( (v36 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v10 < 0x16 )
        v10 = 22;
    }
    else
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v37 = (__int128 *)operator_new(v10 + 1);
    *(_QWORD *)&v41 = v37;
  }
  si128.m128i_i64[0] = v34 + 6;
  si128.m128i_i64[1] = v10;
  memmove(v37, v35, v34);
  *(_DWORD *)((char *)v37 + v34) = 2037674847;
  *(_WORD *)((char *)v37 + v34 + 4) = 25964;
  *((_BYTE *)v37 + v36) = 0;
  v38 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v40, &v41) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v39 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v39 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v39 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v39);
  }
  if ( v38 )
    goto LABEL_55;
  std::string::_Tidy_deallocate(a1);
  return 0;
}

