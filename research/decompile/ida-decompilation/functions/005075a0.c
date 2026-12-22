// RVA 0x5075A0  EA 0x1E5DD1075A0  size 360
// name sub_1E5DD1075A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1075A0(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v8; // rsi
  void *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  void *v12; // rcx
  _WORD *v13; // r14
  __int64 v15; // rax
  __int64 v16; // rdi

  v8 = (a2 >> 3) + ((a2 & 7) != 0);
  if ( v8 )
  {
    v11 = *(unsigned __int16 *)(a1 + 10);
    v10 = a1 + 10;
    v12 = *(void **)a1;
    if ( v11 == v8 )
    {
      sub_1E5DD16B110(v12, 0, 8 * v8);
      *(_WORD *)(a1 + 8) = 1;
    }
    else
    {
      v13 = (_WORD *)v10;
      if ( v12 )
      {
        sub_1E5DD1016D0(v12, 8 * v11);
        v13 = (_WORD *)(a1 + 10);
      }
      *(_WORD *)(a1 + 8) = 1;
      *(_WORD *)v10 = 0;
      *(_QWORD *)a1 = 0;
      if ( v8 > 0x2710 )
        return 4294967280LL;
      v15 = sub_1E5DD0C5850(v8, 8);
      v16 = v15;
      if ( !v15 )
        return 4294967280LL;
      if ( *(_QWORD *)a1 )
      {
        sub_1E5DD16B4D0(v15, *(_QWORD *)a1, 8LL * (unsigned __int16)*v13);
        sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * (unsigned __int16)*v13);
      }
      *(_QWORD *)a1 = v16;
      v10 = a1 + 10;
      *v13 = v8;
    }
  }
  else if ( a1 )
  {
    v9 = *(void **)a1;
    v10 = a1 + 10;
    if ( v9 )
      sub_1E5DD1016D0(v9, 8LL * *(unsigned __int16 *)v10);
    *(_WORD *)(a1 + 8) = 1;
    *(_WORD *)v10 = 0;
    *(_QWORD *)a1 = 0;
  }
  else
  {
    v10 = 10;
  }
  if ( a2 )
    return sub_1E5DD1294B0(*(_QWORD *)a1, *(unsigned __int16 *)v10, a2, a3, a4);
  else
    return 0;
}

