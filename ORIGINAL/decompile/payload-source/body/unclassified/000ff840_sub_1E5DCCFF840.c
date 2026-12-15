// RVA 0xff840  size 339 B  kind function
// class -
// symbol sub_1E5DCCFF840  category unclassified
// body is Hex-Rays output, unmodified: 000ff840.c
// RVA 0xFF840  EA 0x1E5DCCFF840  size 339
// name sub_1E5DCCFF840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFF840(__int64 *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r13
  int v5; // eax
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rbx
  bool v13; // zf
  char v14; // al
  __int64 v15; // rax
  __int64 v16; // rdi
  LPVOID v17; // rbx
  char v19; // [rsp+30h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  int v22; // [rsp+48h] [rbp-40h]

  v4 = *a1;
  v5 = 0;
  v10 = *a1;
  v11 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v11 + 25) )
  {
    v12 = *(_QWORD *)(v4 + 8);
    do
    {
      v11 = v12;
      if ( sub_1E5DCC2E140((_QWORD *)(v12 + 32), a3) >= 0 )
      {
        v5 = 1;
        v10 = v12;
      }
      else
      {
        v5 = 0;
        v12 += 16;
      }
      v12 = *(_QWORD *)v12;
    }
    while ( !*(_BYTE *)(v12 + 25) );
  }
  v13 = *(_BYTE *)(v10 + 25) == 0;
  v22 = v5;
  v21 = v11;
  if ( v13 && sub_1E5DCC2E140(a3, (_QWORD *)(v10 + 32)) >= 0 )
  {
    v14 = 0;
  }
  else
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v15 = sub_1E5DCD0A520((unsigned int)&v19, (_DWORD)a1, v4, (_DWORD)a3, a4);
    v16 = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = 0;
    v17 = lpMem;
    if ( lpMem )
    {
      std::string::_Tidy_deallocate((__int64)lpMem + 64);
      std::string::_Tidy_deallocate((__int64)v17 + 32);
      if ( lpMem )
        operator_delete(lpMem);
    }
    v10 = sub_1E5DCC2E560(a1, (__int64)&v21, v16);
    v14 = 1;
  }
  *(_BYTE *)(a2 + 8) = v14;
  *(_QWORD *)a2 = v10;
  return a2;
}

