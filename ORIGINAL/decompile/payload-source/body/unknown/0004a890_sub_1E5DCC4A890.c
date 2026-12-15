// RVA 0x4a890  size 251 B  kind function
// class -
// symbol sub_1E5DCC4A890  category unknown
// body is Hex-Rays output, unmodified: 0004a890.c
// RVA 0x4A890  EA 0x1E5DCC4A890  size 251
// name sub_1E5DCC4A890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A890(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // r8
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int8 v12; // dl
  __int64 v13; // rcx
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v3 )
  {
    v14[0] = 0;
    v15[0] = 0;
    sub_1E5DCC4F6E0(v14);
    v4 = *(unsigned __int8 **)a1;
    v5 = **(_BYTE **)a1;
    *v4 = v14[0];
    v14[0] = v5;
    v6 = *((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = v15[0];
    v15[0] = v6;
    sub_1E5DCC454C0(v15, v5);
    return 1;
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
        sub_1E5DCC4F920(*(_QWORD *)(v8 + 8), *(_QWORD *)(v9 + 8), a2);
      }
      else
      {
        *(_BYTE *)v10 = 0;
        *(_QWORD *)(v10 + 8) = 0;
        sub_1E5DCC4F6E0(v10);
        *(_QWORD *)(v9 + 8) += 16LL;
      }
      return 1;
    }
    else
    {
      v14[0] = 0;
      v15[0] = 0;
      sub_1E5DCC4F6E0(v14);
      v11 = *(_QWORD *)(a1 + 32);
      v12 = *(_BYTE *)v11;
      *(_BYTE *)v11 = v14[0];
      v14[0] = v12;
      v13 = *(_QWORD *)(v11 + 8);
      *(_QWORD *)(v11 + 8) = v15[0];
      v15[0] = v13;
      sub_1E5DCC454C0(v15, v12);
      return 1;
    }
  }
}

