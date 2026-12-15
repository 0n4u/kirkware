// RVA 0x190000  size 661 B  kind function
// class -
// symbol sub_1E5DCD90000  category unclassified
// body is Hex-Rays output, unmodified: 00190000.c
// RVA 0x190000  EA 0x1E5DCD90000  size 661
// name sub_1E5DCD90000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void ***__fastcall sub_1E5DCD90000(const void ***a1, const void **a2, const void **a3, __int64 a4)
{
  const void **v6; // rsi
  const void ***result; // rax
  const void **v8; // r15
  const void **v9; // rdi
  const void **v10; // r14
  _QWORD *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rax
  const void **v16; // rcx
  size_t v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rax
  const void **v20; // rcx
  size_t v21; // r8
  __int64 v22; // rdx
  const void **v23; // rcx
  const void **v24; // r12

  v6 = a2;
  result = a1;
  if ( a2 != a3 )
  {
    do
    {
      if ( sub_1E5DCD8CA70(a4, v6) )
        break;
      v6 += 38;
    }
    while ( v6 != a3 );
    result = a1;
  }
  if ( v6 == a3 )
  {
    *result = v6;
  }
  else
  {
    v8 = v6 + 38;
    if ( v6 + 38 != a3 )
    {
      v9 = v6 + 69;
      v10 = v6 + 29;
      do
      {
        v11 = *(_QWORD **)a4;
        if ( *(_QWORD *)(*(_QWORD *)a4 + 24LL) > 0xFu )
          v11 = (_QWORD *)*v11;
        v12 = v8;
        v13 = (size_t)*(v9 - 29);
        if ( (unsigned __int64)*(v9 - 28) > 0xF )
          v12 = *v8;
        if ( v13 != *(_QWORD *)(*(_QWORD *)a4 + 16LL) || v13 && memcmp(v12, v11, v13) )
          goto LABEL_30;
        v14 = *(_QWORD **)(a4 + 8);
        v15 = v14[2];
        if ( v14[3] > 0xFu )
          v14 = (_QWORD *)*v14;
        v16 = v9 - 27;
        v17 = (size_t)*(v9 - 25);
        if ( (unsigned __int64)*(v9 - 24) > 0xF )
          v16 = (const void **)*v16;
        if ( v17 != v15 || v17 && memcmp(v16, v14, v17) )
          goto LABEL_30;
        v18 = *(_QWORD **)(a4 + 16);
        v19 = v18[2];
        if ( v18[3] > 0xFu )
          v18 = (_QWORD *)*v18;
        v20 = v9 - 23;
        v21 = (size_t)*(v9 - 21);
        if ( (unsigned __int64)*(v9 - 20) > 0xF )
          v20 = (const void **)*v20;
        if ( v21 != v19 || v21 && memcmp(v20, v18, v21) || *((_DWORD *)v9 + 4) != *(_DWORD *)(a4 + 24) )
        {
LABEL_30:
          sub_1E5DCC1EB30((__int64)v6, (__int64)v8);
          sub_1E5DCC1EB30((__int64)(v10 - 25), (__int64)(v9 - 27));
          sub_1E5DCC1EB30((__int64)(v10 - 21), (__int64)(v9 - 23));
          *((_DWORD *)v10 - 34) = *((_DWORD *)v9 - 38);
          sub_1E5DCC1EB30((__int64)(v10 - 16), (__int64)(v9 - 18));
          *((_DWORD *)v10 - 24) = *((_DWORD *)v9 - 28);
          *((_DWORD *)v10 - 23) = *((_DWORD *)v9 - 27);
          sub_1E5DCC1EB30((__int64)(v10 - 11), (__int64)(v9 - 13));
          if ( v10 - 7 != v9 - 9 )
          {
            v23 = (const void **)*v10;
            if ( *v10 )
            {
              LOBYTE(v22) = v23 != v10 - 7;
              (*((void (__fastcall **)(const void **, __int64))*v23 + 4))(v23, v22);
              *v10 = nullptr;
            }
            sub_1E5DCCD4630((__int64)(v10 - 7), (__int64)(v9 - 9));
          }
          v24 = v9 - 1;
          if ( v10 + 1 != v9 - 1 )
          {
            sub_1E5DCC2A450((__int64 *)v10 + 1);
            v10[1] = *v24;
            v10[2] = *v9;
            v10[3] = v9[1];
            *v24 = nullptr;
            *v9 = nullptr;
            v9[1] = nullptr;
          }
          *((_DWORD *)v10 + 8) = *((_DWORD *)v9 + 4);
          sub_1E5DCC1EB30((__int64)(v10 + 5), (__int64)(v9 + 3));
          v6 += 38;
          v10 += 38;
        }
        v8 += 38;
        v9 += 38;
      }
      while ( v8 != a3 );
      result = a1;
    }
    *result = v6;
  }
  return result;
}

