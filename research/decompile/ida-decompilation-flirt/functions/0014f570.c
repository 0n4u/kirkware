// RVA 0x14F570  EA 0x1E5DCD4F570  size 918
// name sub_1E5DCD4F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4F570(__int64 a1, int a2, int a3, char a4)
{
  int v8; // edx
  size_t v9; // rbx
  unsigned int v10; // r15d
  size_t v11; // rsi
  void *v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  __int64 *v15; // rax
  char v16; // r12
  size_t v17; // rdi
  LPVOID *v18; // rax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rcx
  _QWORD *v21; // rbp
  _BYTE *v22; // rax
  void *v23; // rdi
  LPVOID lpMem[2]; // [rsp+38h] [rbp-50h] BYREF
  size_t Size[3]; // [rsp+48h] [rbp-40h]
  unsigned int v27; // [rsp+A8h] [rbp+20h]

  dword_1E5DD2FAB4C = (dword_1E5DD2FAB4C + 1) % 0x7FFFFFFu;
  srand(dword_1E5DD2FAB4C);
  v8 = rand() % (a3 - a2 + 1);
  v9 = (unsigned int)(a2 + v8);
  v27 = a2 + v8;
  *(_OWORD *)lpMem = 0;
  Size[0] = 0;
  Size[1] = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( a4 )
  {
    if ( dword_1E5DD76E710 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      Init_thread_header(&dword_1E5DD76E710);
      if ( dword_1E5DD76E710 == -1 )
      {
        qword_1E5DD76E718 = (__int64)sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&xmmword_1E5DD76E728 = 62;
        *((_QWORD *)&xmmword_1E5DD76E728 + 1) = 63;
        strcpy((char *)qword_1E5DD76E718, "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz");
        atexit(sub_1E5DD18B4D0);
        Init_thread_footer(&dword_1E5DD76E710);
      }
    }
    sub_1E5DCC1E9F0(lpMem, (unsigned int)v9);
    v10 = 0;
    if ( (_DWORD)v9 )
    {
      v11 = Size[1];
      v12 = lpMem[0];
      do
      {
        v13 = xmmword_1E5DD76E728;
        v14 = rand() % v13;
        v15 = &qword_1E5DD76E718;
        if ( *((_QWORD *)&xmmword_1E5DD76E728 + 1) > 0xFu )
          v15 = (__int64 *)qword_1E5DD76E718;
        v16 = *((_BYTE *)v15 + v14);
        v17 = Size[0];
        if ( Size[0] >= v11 )
        {
          if ( Size[0] == 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          v19 = v11;
          v11 = (Size[0] + 1) | 0xF;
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
          v21 = sub_1E5DCC108E0(v11 + 1);
          Size[0] = v17 + 1;
          Size[1] = v11;
          if ( v19 <= 0xF )
          {
            memcpy(v21, lpMem, v17);
            *((_BYTE *)v21 + v17) = v16;
            *((_BYTE *)v21 + v17 + 1) = 0;
          }
          else
          {
            memcpy(v21, v12, v17);
            *((_BYTE *)v21 + v17) = v16;
            *((_BYTE *)v21 + v17 + 1) = 0;
            v22 = v12;
            if ( v19 + 1 >= 0x1000 )
            {
              v12 = *((void **)v12 - 1);
              if ( (unsigned __int64)(v22 - (_BYTE *)v12 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v12);
          }
          v12 = v21;
          lpMem[0] = v21;
        }
        else
        {
          ++Size[0];
          v18 = lpMem;
          if ( v11 > 0xF )
            v18 = (LPVOID *)v12;
          *((_BYTE *)v18 + v17) = v16;
          *((_BYTE *)v18 + v17 + 1) = 0;
          v11 = Size[1];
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
    v23 = operator new((unsigned int)(a2 + v8));
    sub_1E5DD05A550(v23, v9);
    sub_1E5DCC2A700(lpMem, v23, v9);
    j_j_j__free_base(v23);
LABEL_29:
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_OWORD *)a1 = *(_OWORD *)lpMem;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)Size;
    return a1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  return a1;
}

