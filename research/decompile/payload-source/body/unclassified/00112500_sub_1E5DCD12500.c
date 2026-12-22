// RVA 0x112500  size 389 B  kind function
// class -
// symbol sub_1E5DCD12500  category unclassified
// body is Hex-Rays output, unmodified: 00112500.c
// RVA 0x112500  EA 0x1E5DCD12500  size 389
// name sub_1E5DCD12500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD12500(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  bool v6; // al
  bool v7; // zf
  __int64 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-F8h]
  __int64 v14[12]; // [rsp+30h] [rbp-E8h] BYREF
  char v15; // [rsp+90h] [rbp-88h]
  __int64 v16[13]; // [rsp+A0h] [rbp-78h] BYREF
  char v17; // [rsp+108h] [rbp-10h]
  __int64 v18; // [rsp+120h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 952);
  v3 = v2[5];
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v2[2] - v2[1]) >> 3);
  sub_1E5DCCE14B0((__int64)v2, (__int64)v16);
  if ( v17 )
  {
    v6 = v4 == v3
      && 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 968) - *(_QWORD *)(a1 + 960)) >> 3) != *(_QWORD *)(a1 + 992);
    *(_BYTE *)(a1 + 944) = v6;
    sub_1E5DCCDFB60(v14, v16);
    v7 = *(_BYTE *)(a1 + 888) == 0;
    v15 = 1;
    v8 = (__int64 *)(a1 + 792);
    if ( v7 )
    {
      sub_1E5DCCDFB60(v8, v14);
      *(_BYTE *)(a1 + 888) = 1;
    }
    else
    {
      sub_1E5DCCDFC30(v8, v14);
    }
    if ( v15 )
      sub_1E5DCCDFD10((__int64)v14, v9);
    result = sub_1E5DCD145E0(a1);
  }
  else if ( *(_BYTE *)(a1 + 956) )
  {
    result = sub_1E5DCD0F970(a1, v5);
  }
  else if ( *(_QWORD *)(a1 + 992) )
  {
    result = sub_1E5DCD17000(a1);
  }
  else
  {
    DWORD2(v13) = 0;
    *(_QWORD *)&v13 = sub_1E5DCD145D0;
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 256LL);
    result = v12 + *sub_1E5DCCD6C60(&v18);
    *(_QWORD *)(a1 + 1016) = result;
    *(_OWORD *)(a1 + 1000) = v13;
  }
  if ( v17 )
    return sub_1E5DCCDFD10((__int64)v16, v11);
  return result;
}

