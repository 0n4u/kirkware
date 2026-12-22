// RVA 0x507240  size 801 B  kind function
// class -
// symbol sub_1E5DD107240  category unclassified
// body is Hex-Rays output, unmodified: 00507240.c
// RVA 0x507240  EA 0x1E5DD107240  size 801
// name sub_1E5DD107240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD107240(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5, _OWORD *a6)
{
  __int64 v10; // r13
  void *v11; // r15
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+40h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 *v22; // [rsp+58h] [rbp-50h] BYREF
  int v23; // [rsp+60h] [rbp-48h]

  v23 = 65537;
  v20 = 0;
  v22 = &v20;
  if ( (int)sub_1E5DD1053E0((__int64)a5, (__int64)&v22) <= 0 )
    return 4294967292LL;
  if ( (*(_BYTE *)*a5 & 1) == 0 )
    return 4294967292LL;
  v20 = 0;
  v22 = &v20;
  v23 = 65537;
  if ( (int)sub_1E5DD1053E0(a3, (__int64)&v22) < 0
    || (unsigned __int64)sub_1E5DD128EF0(*(_QWORD *)a3, *(unsigned __int16 *)(a3 + 10)) > 0x2000
    || (unsigned __int64)sub_1E5DD128EF0(*a5, *((unsigned __int16 *)a5 + 5)) > 0x2000 )
  {
    return 4294967292LL;
  }
  if ( !*(_WORD *)(a3 + 10) )
    return sub_1E5DD10A240(a1, 1);
  v10 = sub_1E5DD129490(*((unsigned __int16 *)a5 + 5), *(unsigned __int16 *)(a3 + 10));
  v11 = (void *)sub_1E5DD0C5850(v10);
  if ( !v11 )
    return 4294967280LL;
  lpMem[0] = nullptr;
  LODWORD(lpMem[1]) = 1;
  if ( a6 && *(_QWORD *)a6 )
  {
    v12 = sub_1E5DD108180(a6, *((unsigned __int16 *)a5 + 5));
    if ( !v12 )
    {
      *(_OWORD *)lpMem = *a6;
LABEL_18:
      v12 = sub_1E5DD1054C0(a1, a2);
      if ( !v12 )
      {
        *(_WORD *)(a1 + 8) = 1;
        if ( (int)sub_1E5DD1053E0(a1, (__int64)a5) < 0 || (v12 = sub_1E5DD10A300(a1, a1, a5)) == 0 )
        {
          v12 = sub_1E5DD108180(a1, *((unsigned __int16 *)a5 + 5));
          if ( !v12 )
          {
            v13 = sub_1E5DD129DF0(*a5);
            sub_1E5DD12A630(
              *(_QWORD *)a1,
              *(_QWORD *)a1,
              *a5,
              *((unsigned __int16 *)a5 + 5),
              v13,
              (__int64)lpMem[0],
              (__int64)v11);
            v14 = *(_QWORD *)a1;
            v15 = *a5;
            v16 = *((unsigned __int16 *)a5 + 5);
            v19 = *(unsigned __int16 *)(a3 + 10);
            v18 = *(_QWORD *)a3;
            v17 = *(_QWORD *)a1;
            if ( a4 == 707406378 )
              sub_1E5DD129440(v14, v17, v15, v16, v18, v19, (__int64)lpMem[0], (__int64)v11);
            else
              sub_1E5DD129070(v14, v17, v15, v16, v18, v19, (__int64)lpMem[0], (__int64)v11);
            sub_1E5DD1295A0(*(_QWORD *)a1, *(_QWORD *)a1, *a5, *((unsigned __int16 *)a5 + 5), v13, (__int64)v11);
            if ( *(_WORD *)(a2 + 8) == 0xFFFF && (**(_BYTE **)a3 & 1) != 0 )
            {
              *(_WORD *)(a1 + 8) = (~((unsigned __int8)sub_1E5DD128F50(*(_QWORD *)a1, *(unsigned __int16 *)(a1 + 10))
                                    ^ (unsigned __int8)qword_1E5DD3E8AB8)
                                  & 2)
                                 - 1;
              v12 = sub_1E5DD104D30(a1, (__int64)a5, a1, 1);
            }
          }
        }
      }
    }
  }
  else
  {
    v12 = sub_1E5DD1295F0(lpMem, a5);
    if ( !v12 )
    {
      if ( a6 )
        *a6 = *(_OWORD *)lpMem;
      goto LABEL_18;
    }
  }
  sub_1E5DD1016D0(v11, 8 * v10);
  if ( !a6 || !*(_QWORD *)a6 )
  {
    if ( lpMem[0] )
      sub_1E5DD1016D0(lpMem[0], 8LL * WORD1(lpMem[1]));
  }
  return v12;
}

