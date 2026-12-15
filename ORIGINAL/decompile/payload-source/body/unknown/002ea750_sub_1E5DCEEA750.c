// RVA 0x2ea750  size 411 B  kind function
// class -
// symbol sub_1E5DCEEA750  category unknown
// body is Hex-Rays output, unmodified: 002ea750.c
// RVA 0x2EA750  EA 0x1E5DCEEA750  size 411
// name sub_1E5DCEEA750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEEA750(__int128 *a1, __int64 a2, char a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r8
  __int128 *v7; // rdi
  __int128 *v8; // rbp
  __int128 v9; // xmm0
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rcx
  void *v12; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v6 = a2 - (_QWORD)a1;
  if ( a2 - (__int64)a1 >= 80 )
  {
    v7 = (__int128 *)(a2 - 40);
    do
    {
      v8 = v7;
      result = 0xCCCCCCCCCCCCCCCDuLL * v6;
      if ( (__int64)(v6 / 0x28) >= 2 )
      {
        v9 = v7[1];
        v14 = *v7;
        v15 = v9;
        *(_BYTE *)v7 = 0;
        *((_QWORD *)v7 + 2) = 0;
        *((_QWORD *)v7 + 3) = 15;
        v16 = *((_QWORD *)v7 + 4);
        if ( v7 != a1 )
        {
          v10 = *((_QWORD *)v7 + 3);
          if ( v10 > 0xF )
          {
            v11 = *(_QWORD **)v7;
            if ( v10 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v11 - *(v11 - 1) - 8 > 0x1F )
                goto LABEL_17;
              v11 = (_QWORD *)*(v11 - 1);
            }
            operator_delete(v11);
          }
          *((_QWORD *)v7 + 2) = 0;
          *((_QWORD *)v7 + 3) = 15;
          *(_BYTE *)v7 = 0;
          *v7 = *a1;
          v7[1] = a1[1];
          *((_QWORD *)a1 + 2) = 0;
          *((_QWORD *)a1 + 3) = 15;
          *(_BYTE *)a1 = 0;
        }
        *((_QWORD *)v7 + 4) = *((_QWORD *)a1 + 4);
        LOBYTE(v13) = a3;
        result = sub_1E5DCEF04B0(a1, 0, 0xCCCCCCCCCCCCCCCDuLL * (((char *)v7 - (char *)a1) >> 3), &v14, v13);
        if ( *((_QWORD *)&v15 + 1) > 0xFu )
        {
          v12 = (void *)v14;
          if ( (unsigned __int64)(*((_QWORD *)&v15 + 1) + 1LL) >= 0x1000 )
          {
            v12 = *(void **)(v14 - 8);
            if ( (unsigned __int64)(v14 - (_QWORD)v12 - 8) > 0x1F )
LABEL_17:
              invalid_parameter_noinfo_noreturn();
          }
          result = operator_delete(v12);
        }
      }
      v7 = (__int128 *)((char *)v7 - 40);
      v6 = (char *)v8 - (char *)a1;
    }
    while ( (char *)v8 - (char *)a1 >= 80 );
  }
  return result;
}

