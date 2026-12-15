// RVA 0x4d07ac  size 430 B  kind function
// class -
// symbol sub_1E5DD0D07AC  category unknown
// body is Hex-Rays output, unmodified: 004d07ac.c
// RVA 0x4D07AC  EA 0x1E5DD0D07AC  size 430
// name sub_1E5DD0D07AC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D07AC(_BYTE *a1, _QWORD *a2, __int64 a3)
{
  __int64 i; // r8
  unsigned __int64 v5; // rax
  char v6; // cl
  char *v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  char v11; // cl
  char *v13; // rax
  __int64 j; // r8
  unsigned __int64 v15; // rax
  char *v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  v19[0] = a2;
  v19[2] = &v20;
  v19[1] = a1;
  for ( i = 0; i != 3; ++i )
  {
    if ( *a1 != byte_1E5DD1F6098[i] && *a1 != byte_1E5DD1F6098[i + 4] )
    {
      sub_1E5DD0D1710(v19);
      return 7;
    }
    v5 = a2[2] + 1LL;
    a2[2] = v5;
    if ( a2[1] && v5 > a2[1] || (v7 = *(char **)(*a2 + 16LL), v7 == *(char **)(*a2 + 8LL)) )
    {
      v6 = 0;
    }
    else
    {
      v6 = *v7;
      *(_QWORD *)(*a2 + 16LL) = v7 + 1;
    }
    *a1 = v6;
  }
  v8 = a2[2] - 1LL;
  a2[2] = v8;
  if ( (!a2[1] || v8 <= a2[1]) && v6 != -1 && v6 != 0 )
  {
    v9 = *(_QWORD *)(*a2 + 16LL);
    if ( v9 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v9 - 1;
  }
  v20 = a2[2];
  v10 = v20 + 1;
  a2[2] = v20 + 1;
  if ( a2[1] && v10 > a2[1] || (v13 = *(char **)(*a2 + 16LL), v13 == *(char **)(*a2 + 8LL)) )
  {
    v11 = 0;
  }
  else
  {
    v11 = *v13;
    *(_QWORD *)(*a2 + 16LL) = v13 + 1;
  }
  *a1 = v11;
  for ( j = 0; j != 5; ++j )
  {
    if ( v11 != byte_1E5DD1F6098[j + 8] && v11 != byte_1E5DD1F6098[j + 16] )
      return 4 * ((unsigned __int8)sub_1E5DD0D1710(v19) ^ 1u) + 3;
    v15 = a2[2] + 1LL;
    a2[2] = v15;
    if ( a2[1] && v15 > a2[1] || (v16 = *(char **)(*a2 + 16LL), v16 == *(char **)(*a2 + 8LL)) )
    {
      v11 = 0;
    }
    else
    {
      v11 = *v16;
      *(_QWORD *)(*a2 + 16LL) = v16 + 1;
    }
    *a1 = v11;
  }
  v17 = a2[2] - 1LL;
  a2[2] = v17;
  if ( (!a2[1] || v17 <= a2[1]) && v11 != -1 && v11 != 0 )
  {
    v18 = *(_QWORD *)(*a2 + 16LL);
    if ( v18 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v18 - 1;
  }
  return 3;
}

