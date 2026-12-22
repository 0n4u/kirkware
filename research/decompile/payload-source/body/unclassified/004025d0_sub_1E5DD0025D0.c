// RVA 0x4025d0  size 472 B  kind function
// class -
// symbol sub_1E5DD0025D0  category unclassified
// body is Hex-Rays output, unmodified: 004025d0.c
// RVA 0x4025D0  EA 0x1E5DD0025D0  size 472
// name sub_1E5DD0025D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0025D0(__int64 a1, int a2, unsigned __int8 a3, _BYTE *a4)
{
  unsigned int v5; // r15d
  __int64 v9; // rbx
  _BYTE *v10; // r14
  char v12; // al
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ecx
  _QWORD *v16; // rbx
  __int64 (__fastcall *v17)(_QWORD *, __int64, __int64, _QWORD, _QWORD); // r10
  __int64 v18; // rbp
  _QWORD **v19; // rsi
  _QWORD *i; // rbx
  void (__fastcall *v21)(_QWORD *, __int64, __int64, _QWORD, _QWORD); // r10
  _BYTE v22[16]; // [rsp+30h] [rbp-38h] BYREF
  int v23; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  v9 = 8LL * a2 + 616;
  v10 = *(_BYTE **)(v9 + *(_QWORD *)(a1 + 24));
  if ( !v10 )
  {
    *a4 = 0;
    return 2;
  }
  v12 = v10[36];
  *a4 = v12;
  if ( !v12 )
  {
    v13 = *(_QWORD *)(a1 + 24);
    v23 = 0;
    v14 = *(_QWORD *)(v9 + v13);
    if ( v14 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)v14 + 112LL))(
              v14,
              a1,
              7,
              &v23,
              0) )
      {
        if ( v23 )
        {
          v15 = 0;
          v16 = *(_QWORD **)(v9 + *(_QWORD *)(a1 + 24));
          if ( v16 )
          {
            do
            {
              v17 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, _QWORD))(*v16 + 88LL);
              if ( (char *)NetMessageWriteable::vfunc8 != (char *)v17 )
              {
                v15 = v17(v16, a1, 258, 0, 0);
                if ( v15 )
                  break;
              }
              v16 = (_QWORD *)v16[1];
            }
            while ( v16 );
            if ( v15 && v15 != 81 )
              return v15;
          }
        }
      }
    }
    v5 = (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, a1, a3, a4);
    if ( v5 )
    {
      sub_1E5DD003210(a1, *(_QWORD *)(a1 + 24));
    }
    else if ( *a4 )
    {
      v18 = 2;
      v19 = (_QWORD **)(*(_QWORD *)(a1 + 24) + 616LL);
      do
      {
        for ( i = *v19; i; i = (_QWORD *)i[1] )
        {
          v21 = *(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, _QWORD))(*i + 88LL);
          if ( (char *)NetMessageWriteable::vfunc8 != (char *)v21 )
            v21(i, a1, 256, 0, 0);
        }
        ++v19;
        --v18;
      }
      while ( v18 );
      sub_1E5DD003210(a1, *(_QWORD *)(a1 + 24));
      *(_OWORD *)(*(_QWORD *)(a1 + 24) + 1008LL) = *(_OWORD *)sub_1E5DD010AE0(v22);
      sub_1E5DCFF37D0(a1, *(_QWORD *)(a1 + 24), a2);
    }
  }
  return v5;
}

