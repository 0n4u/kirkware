// RVA 0x516c40  size 309 B  kind function
// class -
// symbol sub_1E5DD116C40  category unclassified
// body is Hex-Rays output, unmodified: 00516c40.c
// RVA 0x516C40  EA 0x1E5DD116C40  size 309
// name sub_1E5DD116C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116C40(int a1, __int64 *a2)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  size_t v13; // [rsp+48h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp+18h] BYREF

  v3 = byte_1E5DD3E8C28 == 0;
  *a2 = 0;
  if ( v3 )
    return 4294967159LL;
  result = sub_1E5DD116D80();
  if ( (_DWORD)result == -140 )
  {
    result = sub_1E5DD116ED0(0, a2);
    if ( !(_DWORD)result )
    {
      v6 = *a2;
      lpMem = nullptr;
      v13 = 0;
      *(_DWORD *)(v6 + 20) = a1;
      *(_DWORD *)(*a2 + 4) = 1;
      v7 = *a2;
      v8 = sub_1E5DD1172D0(*a2, &lpMem, &v13);
      if ( !v8 )
        v8 = sub_1E5DD0FA0E0(v7, lpMem, v13);
      sub_1E5DD1172C0(lpMem);
      v9 = *a2;
      if ( v8 )
      {
        sub_1E5DD0FEA00(v9);
        if ( v8 == -140 )
        {
          *a2 = 0;
          return 4294967160LL;
        }
      }
      else
      {
        v10 = *(_DWORD *)(v9 + 8);
        if ( (v10 & 0x1000) != 0 )
        {
          v10 |= 0x400u;
          *(_DWORD *)(v9 + 8) = v10;
        }
        if ( (v10 & 0x2000) != 0 )
          *(_DWORD *)(v9 + 8) = v10 | 0x800;
        if ( *(_DWORD *)(*a2 + 24) == 1 )
          *(_DWORD *)(*a2 + 24) = 2;
        v11 = *a2;
        if ( *(_DWORD *)(*a2 + 24) == 2 )
        {
          v12 = *(_QWORD *)(v11 + 32);
          if ( v12 != -1 )
          {
            *(_QWORD *)(v11 + 32) = v12 + 1;
            return 0;
          }
        }
        v8 = -151;
      }
      *a2 = 0;
      return v8;
    }
  }
  return result;
}

