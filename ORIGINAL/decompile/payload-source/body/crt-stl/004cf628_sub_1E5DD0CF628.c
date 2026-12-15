// RVA 0x4cf628  size 390 B  kind function
// class -
// symbol sub_1E5DD0CF628  category crt-stl
// body is Hex-Rays output, unmodified: 004cf628.c
// RVA 0x4CF628  EA 0x1E5DD0CF628  size 390
// name sub_1E5DD0CF628
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF628(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v10; // kr00_8
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // rcx
  unsigned __int8 *v15; // rdx
  unsigned __int8 *v16; // rcx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-1058h] BYREF
  _BYTE Buffer[4096]; // [rsp+40h] [rbp-1048h] BYREF

  v6 = sub_1E5DD0D3C04(a1);
  v7 = 0;
  v8 = v6;
  if ( !*(_DWORD *)(a1 + 16) )
    return a2;
  v10 = *(_QWORD *)a1 - *(_QWORD *)(a1 + 8);
  v11 = (__int64)(int)v6 >> 6;
  v12 = v10 / 2;
  v13 = sub_1E5DD0D7A24(v6, *(_QWORD *)(qword_1E5DD3E5CD0[v11] + 72LL * (v6 & 0x3F) + 48), 0, a3);
  v14 = qword_1E5DD3E5CD0[v11];
  if ( v13 != *(_QWORD *)(v14 + 72LL * (v8 & 0x3F) + 48) )
    return -1;
  NumberOfBytesRead = 0;
  if ( !ReadFile(*(HANDLE *)(v14 + 72LL * (v8 & 0x3F) + 40), Buffer, 0x1000u, &NumberOfBytesRead, nullptr)
    || sub_1E5DD0D7A24(v8, a2, 0, a3) < 0
    || v12 > NumberOfBytesRead )
  {
    return -1;
  }
  v15 = &Buffer[NumberOfBytesRead];
  v16 = Buffer;
  if ( v12 )
  {
    do
    {
      if ( v16 >= v15 )
        break;
      if ( *v16 == 13 )
      {
        if ( v16 < v15 - 1 && v16[1] == 10 )
          ++v16;
      }
      else
      {
        v16 += byte_1E5DD2F9170[*v16];
      }
      ++v7;
      ++v16;
    }
    while ( v7 != v12 );
  }
  return v16 - Buffer + v13;
}

