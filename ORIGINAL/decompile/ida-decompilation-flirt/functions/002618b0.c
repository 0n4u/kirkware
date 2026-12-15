// RVA 0x2618B0  EA 0x1E5DCE618B0  size 741
// name sub_1E5DCE618B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE618B0(__int64 a1)
{
  bool v1; // zf
  bool v2; // sf
  bool v3; // of
  void **v4; // rax
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 (__fastcall *v7)(_QWORD, void **); // r9
  char *v8; // rax
  __int64 v9; // rbx
  size_t v10; // rsi
  unsigned __int64 v11; // rdi
  char *v12; // r14
  char v13; // r12
  void **v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  _QWORD *v17; // r15
  void *v18; // rbx
  void **v19; // rdx
  void *Src[2]; // [rsp+30h] [rbp-20h] BYREF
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
      *(_OWORD *)Src = 0;
      v10 = 0;
      v22 = 0;
      v11 = 15;
      v23 = 15;
      LOBYTE(Src[0]) = 0;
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
              sub_1E5DCC05CE0();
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
            v17 = sub_1E5DCC108E0(v15 + 1);
            v22 = v10 + 1;
            v23 = v15;
            if ( v11 <= 0xF )
            {
              memcpy(v17, Src, v10);
              *((_BYTE *)v17 + v10) = v13;
              *((_BYTE *)v17 + v10 + 1) = 0;
            }
            else
            {
              v18 = Src[0];
              memcpy(v17, Src[0], v10);
              *((_BYTE *)v17 + v10) = v13;
              *((_BYTE *)v17 + v10 + 1) = 0;
              std::string::_Deallocate_for_capacity((__int64)Src, v18, v11);
            }
            Src[0] = v17;
          }
          else
          {
            v22 = v10 + 1;
            v14 = Src;
            if ( v11 > 0xF )
              v14 = (void **)Src[0];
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
      v19 = Src;
      if ( v11 > 0xF )
        v19 = (void **)Src[0];
      v4 = *(void ***)(qword_1E5DD3EA8C8 + 176);
      if ( v4 )
      {
        LOBYTE(v4) = ((__int64 (__fastcall *)(_QWORD, void **))v4)(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v19);
        v11 = v23;
      }
      if ( v11 > 0xF )
      {
        v5 = Src[0];
        if ( v11 + 1 >= 0x1000 )
        {
          v5 = *((_QWORD **)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v5 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        goto LABEL_38;
      }
    }
  }
  else
  {
    sub_1E5DCE57250(a1, (char *)Src, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
    v4 = Src;
    v5 = Src[0];
    v6 = v23;
    if ( v23 > 0xF )
      v4 = (void **)Src[0];
    v7 = *(__int64 (__fastcall **)(_QWORD, void **))(qword_1E5DD3EA8C8 + 176);
    if ( v7 )
    {
      LOBYTE(v4) = v7(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v4);
      v6 = v23;
      v5 = Src[0];
    }
    if ( v6 > 0xF )
    {
      v8 = (char *)v5;
      if ( v6 + 1 >= 0x1000 )
      {
        v5 = (_QWORD *)*(v5 - 1);
        if ( (unsigned __int64)(v8 - (char *)v5 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
LABEL_38:
      LOBYTE(v4) = j_j_j__free_base(v5);
    }
  }
  return (char)v4;
}

