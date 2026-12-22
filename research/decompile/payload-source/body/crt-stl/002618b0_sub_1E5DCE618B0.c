// RVA 0x2618b0  size 741 B  kind function
// class -
// symbol sub_1E5DCE618B0  category crt-stl
// body is Hex-Rays output, unmodified: 002618b0.c
// RVA 0x2618B0  EA 0x1E5DCE618B0  size 741
// name sub_1E5DCE618B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE618B0(__int64 a1)
{
  bool v1; // zf
  bool v2; // sf
  bool v3; // of
  __int128 *v4; // rax
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 (__fastcall *v7)(_QWORD, __int128 *); // r9
  char *v8; // rax
  __int64 v9; // rbx
  size_t v10; // rsi
  unsigned __int64 v11; // rdi
  char *v12; // r14
  char v13; // r12
  __int128 *v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  void *v17; // r15
  void *v18; // rbx
  __int128 *v19; // rdx
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  size_t v22; // [rsp+40h] [rbp-10h]
  unsigned __int64 v23; // [rsp+48h] [rbp-8h]
  char *v24; // [rsp+80h] [rbp+30h] BYREF

  v24 = (char *)a1;
  v3 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), (_DWORD)xmmword_1E5DD769EA0);
  v1 = DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0;
  v2 = DWORD2(xmmword_1E5DD769EA0) - (int)xmmword_1E5DD769EA0 < 0;
  if ( DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0 )
  {
    v3 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
    v1 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
    v2 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
  }
  LOBYTE(v4) = !(v2 ^ v3 | v1);
  if ( v2 ^ v3 | v1 )
  {
    v9 = qword_1E5DD769E88;
    if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
    {
      v21 = 0;
      v10 = 0;
      v22 = 0;
      v11 = 15;
      v23 = 15;
      LOBYTE(v21) = 0;
      sub_1E5DCE576D0(a1, (unsigned int *)&v24, (unsigned int *)&qword_1E5DD769EB0);
      v12 = *(char **)(v9 + 24LL * (int)v24);
      v24 = *(char **)(v9 + 24LL * (int)v24 + 8);
      if ( v12 != v24 )
      {
        while ( 1 )
        {
          v13 = *v12;
          if ( v10 >= v11 )
          {
            if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            v15 = (v10 + 1) | 0xF;
            if ( v15 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v16 = v11 >> 1;
              if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
              {
                if ( v15 < v16 + v11 )
                  v15 = v16 + v11;
              }
              else
              {
                v15 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v15 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v17 = (void *)operator_new(v15 + 1);
            v22 = v10 + 1;
            v23 = v15;
            if ( v11 <= 0xF )
            {
              memmove(v17, &v21, v10);
              *((_BYTE *)v17 + v10) = v13;
              *((_BYTE *)v17 + v10 + 1) = 0;
            }
            else
            {
              v18 = (void *)v21;
              memmove(v17, (const void *)v21, v10);
              *((_BYTE *)v17 + v10) = v13;
              *((_BYTE *)v17 + v10 + 1) = 0;
              sub_1E5DCC11830((__int64)&v21, v18, v11);
            }
            *(_QWORD *)&v21 = v17;
          }
          else
          {
            v22 = v10 + 1;
            v14 = &v21;
            if ( v11 > 0xF )
              v14 = (__int128 *)v21;
            *((_BYTE *)v14 + v10) = v13;
            *((_BYTE *)v14 + v10 + 1) = 0;
          }
          v12 += 12;
          v11 = v23;
          if ( v12 == v24 )
            break;
          v10 = v22;
        }
      }
      v19 = &v21;
      if ( v11 > 0xF )
        v19 = (__int128 *)v21;
      v4 = *(__int128 **)(qword_1E5DD3EA8C8 + 176);
      if ( v4 )
      {
        LOBYTE(v4) = ((__int64 (__fastcall *)(_QWORD, __int128 *))v4)(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v19);
        v11 = v23;
      }
      if ( v11 > 0xF )
      {
        v5 = (char *)v21;
        if ( v11 + 1 >= 0x1000 )
        {
          v5 = *(char **)(v21 - 8);
          if ( (unsigned __int64)(v21 - (_QWORD)v5 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        goto LABEL_38;
      }
    }
  }
  else
  {
    sub_1E5DCE57250(a1, (char *)&v21, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
    v4 = &v21;
    v5 = (char *)v21;
    v6 = v23;
    if ( v23 > 0xF )
      v4 = (__int128 *)v21;
    v7 = *(__int64 (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
    if ( v7 )
    {
      LOBYTE(v4) = v7(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v4);
      v6 = v23;
      v5 = (char *)v21;
    }
    if ( v6 > 0xF )
    {
      v8 = v5;
      if ( v6 + 1 >= 0x1000 )
      {
        v5 = *((char **)v5 - 1);
        if ( (unsigned __int64)(v8 - v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
LABEL_38:
      LOBYTE(v4) = operator_delete(v5);
    }
  }
  return (char)v4;
}

