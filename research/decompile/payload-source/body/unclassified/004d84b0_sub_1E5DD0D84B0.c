// RVA 0x4d84b0  size 226 B  kind function
// class -
// symbol sub_1E5DD0D84B0  category unclassified
// body is Hex-Rays output, unmodified: 004d84b0.c
// RVA 0x4D84B0  EA 0x1E5DD0D84B0  size 226
// name sub_1E5DD0D84B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D84B0(_BYTE *a1)
{
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+38h] [rbp-38h]
  _QWORD v7[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  char v11; // [rsp+68h] [rbp-8h]
  char v12; // [rsp+80h] [rbp+10h] BYREF

  if ( !a1 )
    return sub_1E5DD0E8024(0);
  v7[0] = 0;
  v7[1] = 0;
  lpMem = nullptr;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  sub_1E5DD0C6E88(v5, nullptr);
  v3 = 65001;
  if ( *(_DWORD *)(v5[1] + 12LL) == 65001 )
  {
    if ( v6 )
      *(_DWORD *)(v5[0] + 936LL) &= ~2u;
  }
  else if ( (unsigned int)sub_1E5DD0E2760() )
  {
    if ( v6 )
      *(_DWORD *)(v5[0] + 936LL) &= ~2u;
    v3 = 0;
  }
  else
  {
    if ( v6 )
      *(_DWORD *)(v5[0] + 936LL) &= ~2u;
    v3 = 1;
  }
  if ( (unsigned int)sub_1E5DD0D2E50(a1, (__int64)v7, (__int64)&v12, v3) )
    v4 = -1;
  else
    v4 = sub_1E5DD0E8024(lpMem);
  if ( v11 )
    sub_1E5DD0E06E0(lpMem);
  return v4;
}

