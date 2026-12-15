// RVA 0x245780  size 646 B  kind function
// class -
// symbol sub_1E5DCE45780  category crt-stl
// body is Hex-Rays output, unmodified: 00245780.c
// RVA 0x245780  EA 0x1E5DCE45780  size 646
// name sub_1E5DCE45780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE45780(_QWORD *a1, char *a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // rbx
  char *v4; // rcx
  _QWORD *v5; // r8
  char *v6; // r15
  void *v7; // rdi
  char *v8; // rax
  char v9; // r14
  LPVOID *v10; // rax
  size_t v11; // rsi
  LPVOID *v12; // rax
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rcx
  void *v15; // r12
  _BYTE *v16; // rax
  void *v17; // rcx
  LPVOID lpMem[2]; // [rsp+38h] [rbp-28h] BYREF
  size_t v20; // [rsp+48h] [rbp-18h]
  unsigned __int64 v21; // [rsp+50h] [rbp-10h]
  char *v23; // [rsp+A8h] [rbp+48h]

  v2 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  *(_OWORD *)lpMem = 0;
  v20 = 0;
  v3 = 15;
  v21 = 15;
  LOBYTE(lpMem[0]) = 0;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v6 = a2;
    v5 = a2;
  }
  else
  {
    v4 = *(char **)a2;
    v5 = *(_QWORD **)a2;
    v6 = *(char **)a2;
  }
  v23 = (char *)v5 + *((_QWORD *)a2 + 2);
  if ( v4 != v23 )
  {
    v7 = lpMem[0];
    v8 = (char *)v5 + *((_QWORD *)a2 + 2);
    do
    {
      v9 = *v6;
      if ( *v6 != 13 )
      {
        if ( v9 == 10 )
        {
          sub_1E5DCC2A090(v2, (__int64)lpMem);
          v20 = 0;
          v10 = lpMem;
          if ( v21 > 0xF )
            v10 = (LPVOID *)lpMem[0];
          *(_BYTE *)v10 = 0;
          v3 = v21;
          v7 = lpMem[0];
        }
        else
        {
          v11 = v20;
          if ( v20 >= v3 )
          {
            if ( v20 == 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            v13 = v3;
            v3 = (v20 + 1) | 0xF;
            if ( v3 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v14 = v13 >> 1;
              if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
              {
                if ( v3 < v14 + v13 )
                  v3 = v14 + v13;
              }
              else
              {
                v3 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v3 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v15 = (void *)operator_new(v3 + 1);
            v20 = v11 + 1;
            v21 = v3;
            if ( v13 <= 0xF )
            {
              memmove(v15, lpMem, v11);
              *((_BYTE *)v15 + v11) = v9;
              *((_BYTE *)v15 + v11 + 1) = 0;
            }
            else
            {
              memmove(v15, v7, v11);
              *((_BYTE *)v15 + v11) = v9;
              *((_BYTE *)v15 + v11 + 1) = 0;
              v16 = v7;
              if ( v13 + 1 >= 0x1000 )
              {
                v7 = *((void **)v7 - 1);
                if ( (unsigned __int64)(v16 - (_BYTE *)v7 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v7);
            }
            v7 = v15;
            lpMem[0] = v15;
            v2 = a1;
          }
          else
          {
            ++v20;
            v12 = lpMem;
            if ( v3 > 0xF )
              v12 = (LPVOID *)v7;
            *((_BYTE *)v12 + v11) = v9;
            *((_BYTE *)v12 + v11 + 1) = 0;
            v3 = v21;
            v7 = lpMem[0];
            v2 = a1;
          }
        }
        v8 = v23;
      }
      ++v6;
    }
    while ( v6 != v8 );
  }
  sub_1E5DCC2A090(v2, (__int64)lpMem);
  if ( v21 > 0xF )
  {
    v17 = lpMem[0];
    if ( v21 + 1 >= 0x1000 )
    {
      v17 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  return v2;
}

