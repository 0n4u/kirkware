// RVA 0x4aab0  size 235 B  kind function
// class -
// symbol sub_1E5DCC4AAB0  category unknown
// body is Hex-Rays output, unmodified: 0004aab0.c
// RVA 0x4AAB0  EA 0x1E5DCC4AAB0  size 235
// name sub_1E5DCC4AAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4AAB0(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 *v3; // r8
  unsigned __int8 v4; // dl
  __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int8 v11; // dl
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v2 )
  {
    sub_1E5DCC4A610(v13, 0);
    v3 = *(unsigned __int8 **)a1;
    v4 = **(_BYTE **)a1;
    *v3 = 0;
    v5 = *((_QWORD *)v3 + 1);
    *((_QWORD *)v3 + 1) = v13[0];
    v13[0] = v5;
    sub_1E5DCC454C0(v13, v4);
    return 1;
  }
  else
  {
    v7 = *(_QWORD *)(v2 - 8);
    if ( *(_BYTE *)v7 == 2 )
    {
      v8 = *(_QWORD *)(v7 + 8);
      v9 = *(_QWORD *)(v8 + 8);
      if ( v9 == *(_QWORD *)(v8 + 16) )
      {
        sub_1E5DCC50290(*(_QWORD *)(v7 + 8));
      }
      else
      {
        *(_BYTE *)v9 = 0;
        sub_1E5DCC4A610((_QWORD *)(v9 + 8), 0);
        *(_QWORD *)(v8 + 8) += 16LL;
      }
      return 1;
    }
    else
    {
      sub_1E5DCC4A610(v13, 0);
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *(_BYTE *)v10;
      *(_BYTE *)v10 = 0;
      v12 = *(_QWORD *)(v10 + 8);
      *(_QWORD *)(v10 + 8) = v13[0];
      v13[0] = v12;
      sub_1E5DCC454C0(v13, v11);
      return 1;
    }
  }
}

