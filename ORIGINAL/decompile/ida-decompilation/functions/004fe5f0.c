// RVA 0x4FE5F0  EA 0x1E5DD0FE5F0  size 699
// name sub_1E5DD0FE5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE5F0(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned __int64 a4)
{
  int v6; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  _BYTE *v17; // r14
  unsigned int v18; // ebx
  _BYTE *v19; // rbx
  _BYTE *v20; // rbx
  __int64 v21; // r8
  char v22; // r12
  unsigned __int64 v23; // rbp
  _BYTE *v24; // rbx
  _BYTE *v25; // rbx

  v6 = a2;
  v8 = a2 - 257;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 4) == 2 )
      v15 = a4 + *(_QWORD *)(a1 + 64);
    else
      v15 = 2 * a4;
    if ( a4 > 0x80 )
      return 4294967161LL;
    v16 = (_BYTE *)sub_1E5DD0C5850(1, v15 + 4);
    v17 = v16;
    if ( v16 )
    {
      v19 = v16 + 1;
      if ( *(_DWORD *)(a1 + 4) == 2 )
      {
        *v16 = *(_BYTE *)(a1 + 65);
        *v19 = *(_BYTE *)(a1 + 64);
        v20 = v16 + 2;
        v21 = *(_QWORD *)(a1 + 64);
        if ( v21 )
        {
          sub_1E5DD16B4D0(v20, *(_QWORD *)(a1 + 56), v21);
          sub_1E5DD1016B0(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64));
          v20 += *(_QWORD *)(a1 + 64);
        }
        v22 = a4;
        v23 = a4 >> 8;
      }
      else
      {
        v23 = a4 >> 8;
        *v16 = BYTE1(a4);
        v22 = a4;
        *v19 = a4;
        v24 = v16 + 2;
        sub_1E5DD16B110(v16 + 2, 0, a4);
        v20 = &v24[a4];
      }
      *v20 = v23;
      v20[1] = v22;
      v25 = v20 + 2;
      sub_1E5DD16B4D0(v25, a3, a4);
      v18 = sub_1E5DD0FE8B0(a1, v17, a4 + v25 - v17);
      sub_1E5DD1016D0(v17);
    }
    else
    {
      return (unsigned int)-141;
    }
    return v18;
  }
  if ( v8 == 2 )
  {
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      if ( a4 )
      {
        v14 = sub_1E5DD0C5850(1, a4);
        *(_QWORD *)(a1 + 56) = v14;
        if ( !v14 )
          return 4294967155LL;
        sub_1E5DD16B4D0(v14, a3, a4);
        *(_QWORD *)(a1 + 64) = a4;
        *(_DWORD *)(a1 + 4) = 2;
        return 0;
      }
      else
      {
        *(_QWORD *)(a1 + 64) = 0;
        *(_DWORD *)(a1 + 4) = 2;
        return 0;
      }
    }
    return 4294967159LL;
  }
  v9 = v6 - 257;
  if ( !v9 )
    return sub_1E5DD0FE8B0(a1, a3, a4);
  v10 = v9 - 256;
  if ( v10 )
  {
    if ( v10 != 3 )
      return 4294967161LL;
    if ( *(_DWORD *)(a1 + 4) )
      return 4294967159LL;
    if ( a4 )
    {
      v12 = sub_1E5DD0C5850(1, a4);
      *(_QWORD *)(a1 + 24) = v12;
      if ( !v12 )
        return 4294967155LL;
      sub_1E5DD16B4D0(v12, a3, a4);
      *(_QWORD *)(a1 + 32) = a4;
    }
    *(_DWORD *)(a1 + 4) = 1;
    return 0;
  }
  if ( *(_DWORD *)(a1 + 4) != 3 )
    return 4294967159LL;
  if ( a4 )
  {
    v13 = sub_1E5DD0C5850(1, a4);
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
      return 4294967155LL;
    sub_1E5DD16B4D0(v13, a3, a4);
    *(_QWORD *)(a1 + 48) = a4;
  }
  *(_DWORD *)(a1 + 4) = 4;
  return 0;
}

