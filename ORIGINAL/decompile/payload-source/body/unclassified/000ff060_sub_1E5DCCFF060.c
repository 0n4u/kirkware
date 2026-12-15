// RVA 0xff060  size 343 B  kind function
// class -
// symbol sub_1E5DCCFF060  category unclassified
// body is Hex-Rays output, unmodified: 000ff060.c
// RVA 0xFF060  EA 0x1E5DCCFF060  size 343
// name sub_1E5DCCFF060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFF060(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // eax
  __int64 v10; // rbp
  __int64 v11; // rbx
  bool v12; // zf
  char v13; // al
  __int64 v14; // rax
  __int64 v15; // rdi
  LPVOID v16; // rbx
  char v18; // [rsp+30h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-30h]

  v4 = *a1;
  v7 = 0;
  v10 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v10 + 25) )
  {
    v11 = *(_QWORD *)(v4 + 8);
    do
    {
      v10 = v11;
      if ( (unsigned __int8)sub_1E5DCF60260(a1, v11 + 32, a3) )
      {
        v7 = 0;
        v11 += 16;
      }
      else
      {
        v7 = 1;
        v4 = v11;
      }
      v11 = *(_QWORD *)v11;
    }
    while ( !*(_BYTE *)(v11 + 25) );
  }
  v12 = *(_BYTE *)(v4 + 25) == 0;
  v21 = v7;
  v20 = v10;
  if ( !v12 || (v13 = sub_1E5DCF60260(a1, a3, v4 + 32)) != 0 )
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v14 = sub_1E5DCD0A520((unsigned int)&v18, (_DWORD)a1, *a1, a3, a4);
    v15 = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = 0;
    v16 = lpMem;
    if ( lpMem )
    {
      std::string::_Tidy_deallocate((__int64)lpMem + 64);
      std::string::_Tidy_deallocate((__int64)v16 + 32);
      if ( lpMem )
        operator_delete(lpMem);
    }
    v4 = sub_1E5DCC2E560(a1, (__int64)&v20, v15);
    v13 = 1;
  }
  *(_QWORD *)a2 = v4;
  *(_BYTE *)(a2 + 8) = v13;
  return a2;
}

