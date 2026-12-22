// RVA 0x8F6C0  EA 0x1E5DCC8F6C0  size 753
// name sub_1E5DCC8F6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC8F6C0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  float *v4; // rsi
  char *v5; // rbx
  int *v6; // rax
  int *v7; // rdi
  int v8; // eax
  char *v9; // rbx
  int *v10; // rax
  int *v11; // rdi
  int v12; // eax
  char *v13; // rbx
  int *v14; // rax
  int *v15; // rdi
  int v16; // eax
  char *v17; // rbx
  int *v18; // rax
  int *v19; // rdi
  int v20; // eax
  char *v21; // rbx
  char *v22; // rdi
  char *v23; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h]
  char v27[40]; // [rsp+48h] [rbp-38h] BYREF
  char *EndPtr; // [rsp+B8h] [rbp+38h] BYREF

  v2 = sub_1E5DCC0F400((__int64)v27, a1);
  sub_1E5DCC8F9C0(v3, lpMem, v2);
  v4 = (float *)operator new(0x10u);
  v5 = (char *)lpMem[0];
  if ( lpMem[1] == lpMem[0] )
    goto LABEL_30;
  v6 = errno();
  v7 = v6;
  if ( *((_QWORD *)v5 + 3) > 0xFu )
    v5 = *(char **)v5;
  *v6 = 0;
  v8 = strtol(v5, &EndPtr, 10);
  if ( v5 == EndPtr )
    std::_Xinvalid_argument("invalid stoi argument");
  if ( *v7 == 34 )
    std::_Xinvalid_argument("stoi argument out of range");
  *v4 = (float)v8 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 1 )
    goto LABEL_30;
  v9 = (char *)lpMem[0] + 32;
  v10 = errno();
  v11 = v10;
  if ( *((_QWORD *)v9 + 3) > 0xFu )
    v9 = *(char **)v9;
  *v10 = 0;
  v12 = strtol(v9, &EndPtr, 10);
  if ( v9 == EndPtr )
    std::_Xinvalid_argument("invalid stoi argument");
  if ( *v11 == 34 )
    std::_Xinvalid_argument("stoi argument out of range");
  v4[1] = (float)v12 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 2 )
    goto LABEL_30;
  v13 = (char *)lpMem[0] + 64;
  v14 = errno();
  v15 = v14;
  if ( *((_QWORD *)v13 + 3) > 0xFu )
    v13 = *(char **)v13;
  *v14 = 0;
  v16 = strtol(v13, &EndPtr, 10);
  if ( v13 == EndPtr )
    std::_Xinvalid_argument("invalid stoi argument");
  if ( *v15 == 34 )
    std::_Xinvalid_argument("stoi argument out of range");
  v4[2] = (float)v16 / 255.0;
  if ( (unsigned __int64)(((char *)lpMem[1] - (char *)lpMem[0]) >> 5) <= 3 )
LABEL_30:
    unknown_libname_88();
  v17 = (char *)lpMem[0] + 96;
  v18 = errno();
  v19 = v18;
  if ( *((_QWORD *)v17 + 3) > 0xFu )
    v17 = *(char **)v17;
  *v18 = 0;
  v20 = strtol(v17, &EndPtr, 10);
  if ( v17 == EndPtr )
    std::_Xinvalid_argument("invalid stoi argument");
  if ( *v19 == 34 )
    std::_Xinvalid_argument("stoi argument out of range");
  v4[3] = (float)v20 / 255.0;
  v21 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v22 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v21);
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
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v21);
    *(_OWORD *)lpMem = 0;
    v26 = 0;
  }
  sub_1E5DCC10CE0(a1);
  return v4;
}

