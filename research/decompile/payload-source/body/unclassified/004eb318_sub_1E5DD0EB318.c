// RVA 0x4eb318  size 743 B  kind function
// class -
// symbol sub_1E5DD0EB318  category unclassified
// body is Hex-Rays output, unmodified: 004eb318.c
// RVA 0x4EB318  EA 0x1E5DD0EB318  size 743
// name sub_1E5DD0EB318
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EB318(unsigned __int64 a1)
{
  _DWORD *v2; // r15
  LPVOID *v3; // rsi
  LPVOID *v4; // r13
  unsigned int v5; // r14d
  __int64 v7; // rax
  LPVOID *v8; // rcx
  _DWORD *v9; // r12
  __int64 v10; // rdi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  _BYTE *v15; // rdx
  char v16; // al
  _BYTE *v17; // r8
  char v18; // cl
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rcx
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF

  v21 = a1;
  if ( !*(_QWORD *)(a1 + 328) && !*(_QWORD *)(a1 + 320) )
  {
    v2 = nullptr;
    v3 = (LPVOID *)&off_1E5DD2F8FA0;
    v4 = (LPVOID *)(a1 + 248);
    goto LABEL_26;
  }
  v5 = 1;
  v3 = (LPVOID *)sub_1E5DD0E22D0(1u, 0x98u);
  if ( !v3 )
    return v5;
  v4 = (LPVOID *)(a1 + 248);
  v7 = *(_QWORD *)(a1 + 248);
  *(_OWORD *)v3 = *(_OWORD *)v7;
  *((_OWORD *)v3 + 1) = *(_OWORD *)(v7 + 16);
  *((_OWORD *)v3 + 2) = *(_OWORD *)(v7 + 32);
  *((_OWORD *)v3 + 3) = *(_OWORD *)(v7 + 48);
  *((_OWORD *)v3 + 4) = *(_OWORD *)(v7 + 64);
  *((_OWORD *)v3 + 5) = *(_OWORD *)(v7 + 80);
  *((_OWORD *)v3 + 6) = *(_OWORD *)(v7 + 96);
  *((_OWORD *)v3 + 7) = *(_OWORD *)(v7 + 112);
  *((_OWORD *)v3 + 8) = *(_OWORD *)(v7 + 128);
  v3[18] = *(LPVOID *)(v7 + 144);
  v2 = sub_1E5DD0E0740(4u);
  sub_1E5DD0E06E0(nullptr);
  if ( !v2 )
  {
    v8 = v3;
LABEL_8:
    sub_1E5DD0E06E0(v8);
    return v5;
  }
  *v2 = 0;
  if ( *(_QWORD *)(a1 + 328) )
  {
    v9 = sub_1E5DD0E0740(4u);
    sub_1E5DD0E06E0(nullptr);
    if ( !v9 )
    {
      sub_1E5DD0E06E0(v3);
LABEL_14:
      v8 = (LPVOID *)v2;
      goto LABEL_8;
    }
    *v9 = 0;
    v10 = *(_QWORD *)(a1 + 328);
    v11 = sub_1E5DD0EA520(&v21, 1, v10, 0xEu, v3);
    v12 = sub_1E5DD0EA520(&v21, 1, v10, 0xFu, v3 + 1) | v11;
    v13 = sub_1E5DD0EA520(&v21, 1, v10, 0x10u, v3 + 2) | v12;
    v14 = sub_1E5DD0EA520(&v21, 2, v10, 0xEu, v3 + 11) | v13;
    if ( v14 | (unsigned int)sub_1E5DD0EA520(&v21, 2, v10, 0xFu, v3 + 12) )
    {
      sub_1E5DD0EB2AC((__int64)v3);
      sub_1E5DD0E06E0(v3);
      sub_1E5DD0E06E0(v9);
      v5 = -1;
      goto LABEL_14;
    }
    v15 = v3[2];
    while ( 1 )
    {
      v16 = *v15;
      if ( !*v15 )
      {
        *v2 = 1;
        *v9 = 1;
        goto LABEL_27;
      }
      if ( (unsigned __int8)(v16 - 48) <= 9u )
        break;
      if ( v16 == 59 )
      {
        v17 = v15;
        do
        {
          v18 = v17[1];
          *v17++ = v18;
        }
        while ( v18 );
      }
      else
      {
LABEL_18:
        ++v15;
      }
    }
    *v15 = v16 - 48;
    goto LABEL_18;
  }
  *v3 = off_1E5DD2F8FA0;
  v3[1] = off_1E5DD2F8FA8;
  v3[2] = off_1E5DD2F8FB0;
  v3[11] = off_1E5DD2F8FF8;
  v3[12] = off_1E5DD2F9000;
  *v2 = 1;
LABEL_26:
  v9 = nullptr;
LABEL_27:
  v19 = *(volatile signed __int32 **)(a1 + 232);
  if ( v19 )
    _InterlockedDecrement(v19);
  v20 = *(volatile signed __int32 **)(a1 + 224);
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20, 0xFFFFFFFF) == 1 )
    {
      sub_1E5DD0E06E0(*(LPVOID *)(a1 + 224));
      sub_1E5DD0E06E0(*v4);
    }
  }
  *(_QWORD *)(a1 + 232) = v9;
  *(_QWORD *)(a1 + 224) = v2;
  *v4 = v3;
  return 0;
}

