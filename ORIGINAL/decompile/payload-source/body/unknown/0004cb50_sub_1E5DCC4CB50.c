// RVA 0x4cb50  size 272 B  kind function
// class -
// symbol sub_1E5DCC4CB50  category unknown
// body is Hex-Rays output, unmodified: 0004cb50.c
// RVA 0x4CB50  EA 0x1E5DCC4CB50  size 272
// name sub_1E5DCC4CB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4CB50(__int64 a1, char *a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // r8
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  char v11; // dl
  __int64 v12; // r8
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  char v15; // [rsp+20h] [rbp-18h]
  char v16; // [rsp+20h] [rbp-18h]
  __int64 v17[2]; // [rsp+28h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v3 )
  {
    v15 = *a2;
    sub_1E5DCC4A610(v17, *a2);
    v4 = *(unsigned __int8 **)a1;
    v5 = **(_BYTE **)a1;
    *v4 = v15;
    v6 = *((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = v17[0];
    v17[0] = v6;
    sub_1E5DCC454C0(v17, v5);
    return *(_QWORD *)a1;
  }
  else
  {
    v8 = *(_QWORD *)(v3 - 8);
    if ( *(_BYTE *)v8 == 2 )
    {
      v9 = *(_QWORD *)(v8 + 8);
      v10 = *(_QWORD *)(v9 + 8);
      if ( v10 == *(_QWORD *)(v9 + 16) )
      {
        sub_1E5DCC4F750(v9, *(_QWORD *)(v9 + 8), a2);
      }
      else
      {
        v11 = *a2;
        *(_BYTE *)v10 = v11;
        sub_1E5DCC4A610((_QWORD *)(v10 + 8), v11);
        *(_QWORD *)(v9 + 8) += 16LL;
      }
      return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v16 = *a2;
      sub_1E5DCC4A610(v17, *a2);
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *(_BYTE *)v12;
      *(_BYTE *)v12 = v16;
      v14 = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 8) = v17[0];
      v17[0] = v14;
      sub_1E5DCC454C0(v17, v13);
      return *(_QWORD *)(a1 + 32);
    }
  }
}

