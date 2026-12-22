// RVA 0x4df854  size 661 B  kind function
// class -
// symbol sub_1E5DD0DF854  category unknown
// body is Hex-Rays output, unmodified: 004df854.c
// RVA 0x4DF854  EA 0x1E5DD0DF854  size 661
// name sub_1E5DD0DF854
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DF854(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // ebp
  int v7; // esi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // r14
  __int64 v10; // rbp
  int v11; // r12d
  wchar_t **v12; // r15
  __int64 v13; // rax
  _WORD *v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  _WORD *v17; // rbx
  int v18; // ebx
  _QWORD *v19; // r14
  unsigned __int16 *v20; // rax
  int v21; // r8d
  int v22; // ecx
  _DWORD v23[4]; // [rsp+30h] [rbp-218h] BYREF
  _WORD v24[136]; // [rsp+40h] [rbp-208h] BYREF
  _BYTE v25[176]; // [rsp+150h] [rbp-F8h] BYREF

  v3 = a3;
  v4 = a1;
  if ( (_DWORD)a2 )
  {
    if ( a3 )
      return sub_1E5DD0DFAEC(a1, a2, a3);
    else
      return *(_QWORD *)(32LL * (int)a2 + a1 + 40);
  }
  v6 = 1;
  v7 = 0;
  if ( !a3 )
    return sub_1E5DD0DF668(a1);
  if ( *a3 != 76 || a3[1] != 67 || a3[2] != 95 )
  {
    v23[0] = 0;
    result = sub_1E5DD0DF0D8((char *)a3, (__int64)v24, 131, (__int64)v25, 85, v23);
    if ( !result )
      return result;
    v18 = 0;
    v19 = (_QWORD *)(v4 + 40);
    do
    {
      if ( v18 )
      {
        v20 = v24;
        do
        {
          v21 = *(unsigned __int16 *)((char *)v20 + *v19 - (_QWORD)v24);
          v22 = *v20 - v21;
          if ( v22 )
            break;
          ++v20;
        }
        while ( v21 );
        if ( !v22 || sub_1E5DD0DFAEC(v4, (unsigned int)v18, v24) )
          ++v7;
        else
          v6 = 0;
      }
      ++v18;
      v19 += 4;
    }
    while ( v18 <= 5 );
    if ( !v6 )
    {
LABEL_27:
      if ( !v7 )
        return 0;
    }
    a1 = v4;
    return sub_1E5DD0DF668(a1);
  }
  while ( 1 )
  {
    v8 = sub_1E5DD0D6240(v3, (const __m128i *)L"=;");
    v9 = v8;
    if ( !v8 )
      return 0;
    v10 = v8 - v3;
    if ( !v10 || *v8 == 59 )
      return 0;
    v11 = 1;
    v12 = &off_1E5DD1F73C8;
    do
    {
      if ( !(unsigned int)sub_1E5DD0D43E0(*v12, v3, v10) )
      {
        v13 = -1;
        do
          ++v13;
        while ( (*v12)[v13] );
        if ( v10 == v13 )
          break;
      }
      ++v11;
      v12 += 3;
    }
    while ( (__int64)v12 <= (__int64)&off_1E5DD1F7428 );
    v14 = v9 + 1;
    v15 = sub_1E5DD0EBE40(v14, L";");
    v16 = v15;
    if ( !v15 && *v14 != 59 )
      return 0;
    if ( v11 <= 5 )
    {
      if ( (unsigned int)sub_1E5DD0EBCF0(v24, 131, v14, v15) )
        invalid_parameter_noinfo_noreturn();
      if ( (unsigned __int64)(2 * v16) >= 0x106 )
        sub_1E5DD09CAD8();
      v24[v16] = 0;
      if ( sub_1E5DD0DFAEC(v4, (unsigned int)v11, v24) )
        ++v7;
    }
    v17 = &v14[v16];
    if ( *v17 )
    {
      v3 = v17 + 1;
      if ( *v3 )
        continue;
    }
    goto LABEL_27;
  }
}

