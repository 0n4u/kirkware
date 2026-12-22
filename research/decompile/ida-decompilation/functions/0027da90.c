// RVA 0x27DA90  EA 0x1E5DCE7DA90  size 494
// name sub_1E5DCE7DA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE7DA90(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rbx
  LPVOID *v5; // r15
  char *v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rax
  char *v11; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-38h]
  unsigned __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = a2;
  v15 = a1;
  v15 = sub_1E5DD0A2818() / 10000000;
  v2 = sub_1E5DD0D2D3C(&v15);
  *(_OWORD *)lpMem = 0;
  v13 = 0;
  v14 = 0;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(v2 + v3) );
  sub_1E5DCC0CA90((__int64 *)lpMem, v2, v3);
  LODWORD(v16) = 3;
  v4 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), lpMem, &v16);
    v7 = v14;
    v6 = (char *)lpMem[0];
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v4 + 16) = 0;
    *(_QWORD *)(v4 + 24) = 0;
    v5 = lpMem;
    v6 = (char *)lpMem[0];
    v7 = v14;
    if ( v14 > 0xF )
      v5 = (LPVOID *)lpMem[0];
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    v9 = v13;
    if ( v13 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_20:
      sub_1E5DCC05CE0();
    if ( v13 > 0xF )
    {
      if ( (v13 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v8 = v13 | 0xF;
        if ( (v13 | 0xF) < 0x16 )
          v8 = 22;
      }
      v10 = sub_1E5DCC108E0(v8 + 1);
      *(_QWORD *)v4 = v10;
      *(_QWORD *)(v4 + 16) = v9;
      *(_QWORD *)(v4 + 24) = v8;
      sub_1E5DD16B4D0(v10, v5, v9 + 1);
      *(_DWORD *)(v4 + 32) = 3;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v4 + 16) = v13;
      *(_QWORD *)(v4 + 24) = 15;
      *(_OWORD *)v4 = *(_OWORD *)v5;
      *(_DWORD *)(v4 + 32) = 3;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v7 <= 0xF )
    return;
  v11 = v6;
  if ( v7 + 1 >= 0x1000 )
  {
    v6 = *((char **)v6 - 1);
    if ( (unsigned __int64)(v11 - v6 - 8) > 0x1F )
    {
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_20;
    }
  }
  sub_1E5DD09C290(v6);
}

