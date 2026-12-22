// RVA 0x14dec0  size 595 B  kind function
// class -
// symbol sub_1E5DCD4DEC0  category unclassified
// body is Hex-Rays output, unmodified: 0014dec0.c
// RVA 0x14DEC0  EA 0x1E5DCD4DEC0  size 595
// name sub_1E5DCD4DEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4DEC0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // r15
  LPVOID *v6; // rdx
  unsigned int v7; // ebx
  int v8; // eax
  signed int v9; // esi
  size_t v10; // rdi
  LPVOID *v11; // r14
  size_t v12; // rbx
  void *v13; // r8
  __int128 v14; // [rsp+30h] [rbp-29h] BYREF
  size_t v15; // [rsp+40h] [rbp-19h]
  __int64 v16; // [rsp+48h] [rbp-11h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-9h] BYREF
  size_t v18; // [rsp+60h] [rbp+7h]
  unsigned __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]
  __int64 v23; // [rsp+88h] [rbp+2Fh]

  v22 = 9;
  v23 = 15;
  v20 = *(_QWORD *)"lua.state";
  v21 = (unsigned __int8)aLuaState[8];
  BYTE1(v21) = 0;
  v2 = 1;
  v3 = sub_1E5DCC580A0(a1, 1u, (__int64)&v20);
  v4 = sub_1E5DCC571E0(v3);
  if ( v4 )
  {
    sub_1E5DCC52D50(lpMem, a1, 2u);
    if ( v4 == a1 )
    {
      qword_1E5DD3EA140(a1);
      v9 = v8 - 2;
      if ( v8 - 2 >= 1 )
      {
        do
        {
          qword_1E5DD3EA168(a1, (unsigned int)(v2 + 2));
          ++v2;
        }
        while ( v2 <= v9 );
      }
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v10 = v18;
      v11 = lpMem;
      if ( v19 > 0xF )
        v11 = (LPVOID *)lpMem[0];
      v12 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v18 > 0xF )
      {
        if ( (v18 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v12 = v18 | 0xF;
          if ( (v18 | 0xF) < 0x16 )
            v12 = 22;
        }
        *(_QWORD *)&v14 = operator_new(v12 + 1);
        v15 = v10;
        v16 = v12;
        memmove((void *)v14, v11, v10 + 1);
      }
      else
      {
        v15 = v18;
        v16 = 15;
        v14 = *(_OWORD *)v11;
      }
      v7 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769898, v4, (__int64)&v14, v9, -1);
    }
    else
    {
      qword_1E5DD3EA658 = a1;
      v6 = lpMem;
      if ( v19 > 0xF )
        v6 = (LPVOID *)lpMem[0];
      sub_1E5DCC2A700((__int64)&qword_1E5DD2FA690, v6, v18);
      sub_1E5DCC58280(1u);
      sub_1E5DCC55ED0(v4, (__int64)sub_1E5DCD4DDF0);
      qword_1E5DD3EA4B0(v4, 0, 0, 0);
      sub_1E5DCC58280(0);
      v7 = dword_1E5DD3EA660;
    }
    if ( v19 > 0xF )
    {
      v13 = lpMem[0];
      if ( v19 + 1 >= 0x1000 )
      {
        v13 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v13 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v13);
    }
    return v7;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid lua instance");
    return 0;
  }
}

