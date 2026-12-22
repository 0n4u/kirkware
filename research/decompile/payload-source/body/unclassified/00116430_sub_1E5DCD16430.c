// RVA 0x116430  size 137 B  kind function
// class -
// symbol sub_1E5DCD16430  category unclassified
// body is Hex-Rays output, unmodified: 00116430.c
// RVA 0x116430  EA 0x1E5DCD16430  size 137
// name sub_1E5DCD16430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD16430(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  _QWORD *v3; // r8
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 88;
  v3 = *(_QWORD **)(a1 + 64);
  if ( *(_DWORD *)(a1 + 88) )
  {
    v7 = v3[24];
    v9 = v3[6];
    if ( !v7 )
    {
      sub_1E5DD09D5FC(0, a2);
      __debugbreak();
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    v3[5] -= v4;
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) += v4;
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) += v4;
    v5 = *(_QWORD **)(a1 + 64);
    if ( v5[5] )
      return sub_1E5DCCE1C60((__int64)v5);
    v6 = v5[6];
    v7 = v5[24];
    v9 = v6;
    if ( !v7 )
    {
      sub_1E5DD09D5FC(0, v4);
      JUMPOUT(0x1E5DCD164B8LL);
    }
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, v2, &v9);
}

