// RVA 0x14f570  size 918 B  kind function
// class -
// symbol sub_1E5DCD4F570  category unclassified
// body is Hex-Rays output, unmodified: 0014f570.c
// RVA 0x14F570  EA 0x1E5DCD4F570  size 918
// name sub_1E5DCD4F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4F570(__int64 a1, int a2, int a3, char a4)
{
  int v8; // edx
  size_t v9; // rbx
  unsigned int v10; // r15d
  unsigned __int64 v11; // rsi
  void *v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  __int64 *v15; // rax
  char v16; // r12
  size_t v17; // rdi
  LPVOID *v18; // rax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rcx
  void *v21; // rbp
  _BYTE *v22; // rax
  void *v23; // rdi
  LPVOID lpMem[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v26; // [rsp+48h] [rbp-40h]
  unsigned int v27; // [rsp+A8h] [rbp+20h]

  dword_1E5DD2FAB4C = (dword_1E5DD2FAB4C + 1) % 0x7FFFFFFu;
  sub_1E5DD0C2448();
  v8 = (int)sub_1E5DD0C241C() % (a3 - a2 + 1);
  v9 = (unsigned int)(a2 + v8);
  v27 = a2 + v8;
  *(_OWORD *)lpMem = 0;
  *(_QWORD *)&v26 = 0;
  *((_QWORD *)&v26 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( a4 )
  {
    if ( dword_1E5DD76E710 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E710);
      if ( dword_1E5DD76E710 == -1 )
      {
        qword_1E5DD76E718 = operator_new(0x40u);
        *(_QWORD *)&xmmword_1E5DD76E728 = 62;
        *((_QWORD *)&xmmword_1E5DD76E728 + 1) = 63;
        strcpy((char *)qword_1E5DD76E718, "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz");
        sub_1E5DD09C278(sub_1E5DD18B4D0);
        sub_1E5DD09BDFC(&dword_1E5DD76E710);
      }
    }
    sub_1E5DCC1E9F0(lpMem, (unsigned int)v9);
    v10 = 0;
    if ( (_DWORD)v9 )
    {
      v11 = *((_QWORD *)&v26 + 1);
      v12 = lpMem[0];
      do
      {
        v13 = xmmword_1E5DD76E728;
        v14 = (int)sub_1E5DD0C241C() % v13;
        v15 = &qword_1E5DD76E718;
        if ( *((_QWORD *)&xmmword_1E5DD76E728 + 1) > 0xFu )
          v15 = (__int64 *)qword_1E5DD76E718;
        v16 = *((_BYTE *)v15 + v14);
        v17 = v26;
        if ( (unsigned __int64)v26 >= v11 )
        {
          if ( (_QWORD)v26 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v19 = v11;
          v11 = (v26 + 1) | 0xF;
          if ( v11 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v20 = v19 >> 1;
            if ( v19 <= 0x7FFFFFFFFFFFFFFFLL - (v19 >> 1) )
            {
              if ( v11 < v20 + v19 )
                v11 = v20 + v19;
            }
            else
            {
              v11 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v21 = (void *)operator_new(v11 + 1);
          *(_QWORD *)&v26 = v17 + 1;
          *((_QWORD *)&v26 + 1) = v11;
          if ( v19 <= 0xF )
          {
            memmove(v21, lpMem, v17);
            *((_BYTE *)v21 + v17) = v16;
            *((_BYTE *)v21 + v17 + 1) = 0;
          }
          else
          {
            memmove(v21, v12, v17);
            *((_BYTE *)v21 + v17) = v16;
            *((_BYTE *)v21 + v17 + 1) = 0;
            v22 = v12;
            if ( v19 + 1 >= 0x1000 )
            {
              v12 = *((void **)v12 - 1);
              if ( (unsigned __int64)(v22 - (_BYTE *)v12 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v12);
          }
          v12 = v21;
          lpMem[0] = v21;
        }
        else
        {
          *(_QWORD *)&v26 = v26 + 1;
          v18 = lpMem;
          if ( v11 > 0xF )
            v18 = (LPVOID *)v12;
          *((_BYTE *)v18 + v17) = v16;
          *((_BYTE *)v18 + v17 + 1) = 0;
          v11 = *((_QWORD *)&v26 + 1);
          v12 = lpMem[0];
        }
        ++v10;
      }
      while ( v10 < v27 );
    }
    goto LABEL_29;
  }
  if ( (_DWORD)v9 )
  {
    v23 = (void *)sub_1E5DD09C5B0((unsigned int)(a2 + v8));
    sub_1E5DD05A550(v23, v9);
    sub_1E5DCC2A700((__int64)lpMem, v23, v9);
    operator_delete(v23);
LABEL_29:
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_OWORD *)a1 = *(_OWORD *)lpMem;
    *(_OWORD *)(a1 + 16) = v26;
    return a1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  return a1;
}

