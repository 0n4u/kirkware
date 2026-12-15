// RVA 0x4cec0  size 300 B  kind function
// class -
// symbol sub_1E5DCC4CEC0  category unknown
// body is Hex-Rays output, unmodified: 0004cec0.c
// RVA 0x4CEC0  EA 0x1E5DCC4CEC0  size 300
// name sub_1E5DCC4CEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4CEC0(__int64 a1, char *a2)
{
  __int64 v3; // rax
  char v4; // bl
  unsigned __int8 *v5; // r8
  unsigned __int8 v6; // dl
  __int64 v7; // rcx
  __int64 v9; // rbp
  __int64 v10; // rbp
  __int64 v11; // r14
  char v12; // bl
  __int64 v13; // rax
  char *v14; // r9
  char v15; // dl
  __int64 v16; // r8
  unsigned __int8 v17[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v3 )
  {
    v17[0] = 0;
    v18[0] = 0;
    v4 = *a2;
    sub_1E5DCC454C0(v18, 0);
    LOBYTE(v19) = v4;
    v5 = *(unsigned __int8 **)a1;
    v6 = **(_BYTE **)a1;
    *v5 = 4;
    v17[0] = v6;
    v7 = *((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = v19;
    v18[0] = v7;
    sub_1E5DCC454C0(v18, v6);
    return *(_QWORD *)a1;
  }
  else
  {
    v9 = *(_QWORD *)(v3 - 8);
    if ( *(_BYTE *)v9 == 2 )
    {
      v10 = *(_QWORD *)(v9 + 8);
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 == *(_QWORD *)(v10 + 16) )
      {
        sub_1E5DCC500A0(v10, *(_QWORD *)(v10 + 8), a2);
      }
      else
      {
        *(_BYTE *)v11 = 0;
        *(_QWORD *)(v11 + 8) = 0;
        v12 = *a2;
        sub_1E5DCC454C0((__int64 *)(v11 + 8), *(_BYTE *)v11);
        LOBYTE(v19) = v12;
        *(_QWORD *)(v11 + 8) = v19;
        *(_BYTE *)v11 = 4;
        *(_QWORD *)(v10 + 8) += 16LL;
      }
      return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v13 = sub_1E5DCC4EC60(v17);
      v14 = *(char **)(a1 + 32);
      v15 = *v14;
      *v14 = *(_BYTE *)v13;
      *(_BYTE *)v13 = v15;
      v16 = *((_QWORD *)v14 + 1);
      *((_QWORD *)v14 + 1) = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v13 + 8) = v16;
      sub_1E5DCC454C0((__int64 *)(v13 + 8), *(_BYTE *)v13);
      return *(_QWORD *)(a1 + 32);
    }
  }
}

