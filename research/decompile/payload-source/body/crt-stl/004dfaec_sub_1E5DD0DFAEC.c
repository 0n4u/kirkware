// RVA 0x4dfaec  size 870 B  kind function
// class -
// symbol sub_1E5DD0DFAEC  category crt-stl
// body is Hex-Rays output, unmodified: 004dfaec.c
// RVA 0x4DFAEC  EA 0x1E5DD0DFAEC  size 870
// name sub_1E5DD0DFAEC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DFAEC(_DWORD *a1, __int64 a2, char *a3)
{
  __int64 v3; // r12
  __int64 v6; // r14
  unsigned __int16 *v7; // rcx
  __int64 v8; // r15
  __int64 result; // rax
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // rax
  _DWORD *v14; // r13
  bool v15; // zf
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ecx
  _WORD *v23; // rax
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh]
  void *v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  _WORD v28[136]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v29[88]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v30[256]; // [rsp+220h] [rbp+120h] BYREF

  v3 = (int)a2;
  v24 = 0;
  v6 = sub_1E5DD0DE8B8((__int64)a1, a2) + 712;
  if ( !sub_1E5DD0DF0D8(a3, (__int64)v28, 131, (__int64)v29, 85, &v24) )
    return 0;
  v7 = v28;
  v8 = 8 * v3;
  result = *(_QWORD *)&a1[8 * v3 + 10];
  do
  {
    v10 = *(unsigned __int16 *)((char *)v7 + *(_QWORD *)&a1[8 * v3 + 10] - (_QWORD)v28);
    v11 = *v7 - v10;
    if ( v11 )
      break;
    ++v7;
  }
  while ( v10 );
  if ( v11 )
  {
    v12 = -1;
    do
      ++v12;
    while ( v28[v12] );
    v13 = sub_1E5DD0E0740(2 * v12 + 6);
    v14 = (_DWORD *)v13;
    if ( !v13 )
      return 0;
    v26 = *(void **)&a1[v8 + 10];
    v27 = *(_QWORD *)&a1[2 * v3 + 74];
    v25 = a1[3];
    if ( (unsigned int)sub_1E5DD0E6670(v13 + 4, v12 + 1) )
      invalid_parameter_noinfo_noreturn();
    v15 = v28[0] == 67;
    *(_QWORD *)&a1[v8 + 10] = v14 + 1;
    if ( !v15 || v28[1] )
      v16 = sub_1E5DD0DED50(v29);
    else
      v16 = 0;
    *(_QWORD *)&a1[2 * v3 + 74] = v16;
    switch ( (_DWORD)v3 )
    {
      case 2:
        v17 = 0;
        a1[3] = v24;
        v18 = 0;
        v19 = *(_QWORD *)(v6 + 32);
        while ( a1[3] != *(_DWORD *)(v6 + 8 * v18) )
        {
          v20 = *(_QWORD *)(v6 + 8 * v18);
          ++v17;
          *(_QWORD *)(v6 + 8 * v18++) = v19;
          v19 = v20;
          if ( v18 >= 5 )
            goto LABEL_21;
        }
        if ( v17 )
        {
          *(_QWORD *)v6 = *(_QWORD *)(v6 + 8LL * v17);
          *(_QWORD *)(v6 + 8LL * v17) = v19;
        }
LABEL_21:
        if ( v17 == 5 )
        {
          v21 = sub_1E5DD0EA6E8(0, 1, &unk_1E5DD1F7330, 127, v30, a1[3], 1);
          v22 = 0;
          if ( v21 )
          {
            v23 = v30;
            do
            {
              ++v22;
              *v23++ &= 0x1FFu;
            }
            while ( v22 < 0x7F );
            v22 = memcmp(v30, off_1E5DD2F9290, 0xFEu) == 0;
          }
          *(_DWORD *)(v6 + 4) = v22;
          *(_DWORD *)v6 = a1[3];
        }
        a1[7] = *(_DWORD *)(v6 + 4);
        break;
      case 1:
        a1[5] = v24;
        break;
      case 5:
        a1[6] = v24;
        break;
    }
    if ( ((unsigned int (__fastcall *)(_DWORD *))*(&funcs_1E5DD0DFD4A + 3 * v3))(a1) )
    {
      *(_QWORD *)&a1[8 * v3 + 10] = v26;
      sub_1E5DD0E06E0(*(LPVOID *)&a1[2 * v3 + 74]);
      *(_QWORD *)&a1[2 * v3 + 74] = v27;
      sub_1E5DD0E06E0(v14);
      a1[3] = v25;
      return 0;
    }
    if ( v26 != &unk_1E5DD2F9408
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)&a1[8 * v3 + 14], 0xFFFFFFFF) == 1 )
    {
      sub_1E5DD0E06E0(*(LPVOID *)&a1[8 * v3 + 14]);
      sub_1E5DD0E06E0(*(LPVOID *)&a1[8 * v3 + 12]);
      sub_1E5DD0E06E0(*(LPVOID *)&a1[2 * v3 + 74]);
      *(_QWORD *)&a1[8 * v3 + 10] = 0;
      *(_QWORD *)&a1[2 * v3 + 74] = 0;
    }
    *v14 = 1;
    *(_QWORD *)&a1[8 * v3 + 14] = v14;
    return *(_QWORD *)&a1[8 * v3 + 10];
  }
  return result;
}

