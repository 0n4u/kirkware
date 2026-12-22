// RVA 0x27da90  size 494 B  kind function
// class -
// symbol sub_1E5DCE7DA90  category crt-stl
// body is Hex-Rays output, unmodified: 0027da90.c
// RVA 0x27DA90  EA 0x1E5DCE7DA90  size 494
// name sub_1E5DCE7DA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCE7DA90(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  size_t v3; // r8
  void *result; // rax
  __int64 v5; // rbx
  LPVOID *v6; // r15
  char *v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  void *v11; // rax
  char *v12; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-38h]
  unsigned __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v16 = a1;
  v16 = sub_1E5DD0A2818() / 10000000;
  v2 = (_BYTE *)sub_1E5DD0D2D3C(&v16);
  *(_OWORD *)lpMem = 0;
  v14 = 0;
  v15 = 0;
  v3 = -1;
  do
    ++v3;
  while ( v2[v3] );
  result = std::string::string(lpMem, v2, v3);
  LODWORD(v17) = 3;
  v5 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    result = (void *)sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), lpMem, &v17);
    v8 = v15;
    v7 = (char *)lpMem[0];
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0;
    v6 = lpMem;
    v7 = (char *)lpMem[0];
    v8 = v15;
    if ( v15 > 0xF )
      v6 = (LPVOID *)lpMem[0];
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    v10 = v14;
    if ( v14 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v14 > 0xF )
    {
      if ( (v14 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v14 | 0xF;
        if ( (v14 | 0xF) < 0x16 )
          v9 = 22;
      }
      v11 = (void *)operator_new(v9 + 1);
      *(_QWORD *)v5 = v11;
      *(_QWORD *)(v5 + 16) = v10;
      *(_QWORD *)(v5 + 24) = v9;
      result = memmove(v11, v6, v10 + 1);
      *(_DWORD *)(v5 + 32) = 3;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v5 + 16) = v14;
      *(_QWORD *)(v5 + 24) = 15;
      *(_OWORD *)v5 = *(_OWORD *)v6;
      *(_DWORD *)(v5 + 32) = 3;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v8 > 0xF )
  {
    v12 = v7;
    if ( v8 + 1 >= 0x1000 )
    {
      v7 = *((char **)v7 - 1);
      if ( (unsigned __int64)(v12 - v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return (void *)operator_delete(v7);
  }
  return result;
}

