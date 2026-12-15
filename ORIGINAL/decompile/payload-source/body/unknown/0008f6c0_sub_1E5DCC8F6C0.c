// RVA 0x8f6c0  size 753 B  kind function
// class -
// symbol sub_1E5DCC8F6C0  category unknown
// body is Hex-Rays output, unmodified: 0008f6c0.c
// RVA 0x8F6C0  EA 0x1E5DCC8F6C0  size 753
// name sub_1E5DCC8F6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC8F6C0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  float *v4; // rsi
  _QWORD *v5; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  _QWORD *v9; // rbx
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  int v12; // eax
  _QWORD *v13; // rbx
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  int v16; // eax
  _QWORD *v17; // rbx
  _DWORD *v18; // rax
  _DWORD *v19; // rdi
  int v20; // eax
  char *v21; // rbx
  char *v22; // rdi
  char *v23; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h]
  char v27[40]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp+38h] BYREF

  v2 = sub_1E5DCC0F400((__int64)v27, a1);
  sub_1E5DCC8F9C0(v3, lpMem, v2);
  v4 = (float *)sub_1E5DD09C5B0(16);
  v5 = lpMem[0];
  if ( lpMem[1] == lpMem[0] )
    goto LABEL_30;
  v6 = (_DWORD *)sub_1E5DD0C5C70();
  v7 = v6;
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  *v6 = 0;
  v8 = sub_1E5DD0C6A98(v5, &v28, 10);
  if ( v5 == v28 )
    sub_1E5DD09D61C("invalid stoi argument");
  if ( *v7 == 34 )
    sub_1E5DD09D664("stoi argument out of range");
  *v4 = (float)v8 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 1 )
    goto LABEL_30;
  v9 = (char *)lpMem[0] + 32;
  v10 = (_DWORD *)sub_1E5DD0C5C70();
  v11 = v10;
  if ( v9[3] > 0xFu )
    v9 = (_QWORD *)*v9;
  *v10 = 0;
  v12 = sub_1E5DD0C6A98(v9, &v28, 10);
  if ( v9 == v28 )
    sub_1E5DD09D61C("invalid stoi argument");
  if ( *v11 == 34 )
    sub_1E5DD09D664("stoi argument out of range");
  v4[1] = (float)v12 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 2 )
    goto LABEL_30;
  v13 = (char *)lpMem[0] + 64;
  v14 = (_DWORD *)sub_1E5DD0C5C70();
  v15 = v14;
  if ( v13[3] > 0xFu )
    v13 = (_QWORD *)*v13;
  *v14 = 0;
  v16 = sub_1E5DD0C6A98(v13, &v28, 10);
  if ( v13 == v28 )
    sub_1E5DD09D61C("invalid stoi argument");
  if ( *v15 == 34 )
    sub_1E5DD09D664("stoi argument out of range");
  v4[2] = (float)v16 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 3 )
LABEL_30:
    sub_1E5DCCD2C60();
  v17 = (char *)lpMem[0] + 96;
  v18 = (_DWORD *)sub_1E5DD0C5C70();
  v19 = v18;
  if ( v17[3] > 0xFu )
    v17 = (_QWORD *)*v17;
  *v18 = 0;
  v20 = sub_1E5DD0C6A98(v17, &v28, 10);
  if ( v17 == v28 )
    sub_1E5DD09D61C("invalid stoi argument");
  if ( *v19 == 34 )
    sub_1E5DD09D664("stoi argument out of range");
  v4[3] = (float)v20 / 255.0;
  v21 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v22 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v21);
        v21 += 32;
      }
      while ( v21 != v22 );
      v21 = (char *)lpMem[0];
    }
    v23 = v21;
    if ( ((v26 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v21 = *((char **)v21 - 1);
      if ( (unsigned __int64)(v23 - v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
    *(_OWORD *)lpMem = 0;
    v26 = 0;
  }
  std::string::_Tidy_deallocate(a1);
  return v4;
}

