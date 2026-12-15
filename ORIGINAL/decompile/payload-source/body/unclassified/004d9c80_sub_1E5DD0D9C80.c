// RVA 0x4d9c80  size 233 B  kind function
// class -
// symbol sub_1E5DD0D9C80  category unclassified
// body is Hex-Rays output, unmodified: 004d9c80.c
// RVA 0x4D9C80  EA 0x1E5DD0D9C80  size 233
// name sub_1E5DD0D9C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D9C80(int a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  BOOL v7; // eax
  __int64 v8; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_3:
    sub_1E5DD0C1FD4(v5);
    return 0;
  }
  if ( a1 == -2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    return 0;
  }
  v7 = a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0;
  if ( !v7 || (*(_BYTE *)(qword_1E5DD3E5CD0[(__int64)a1 >> 6] + 72LL * (a1 & 0x3F) + 56) & 1) == 0 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    goto LABEL_3;
  }
  v8 = sub_1E5DD0D96B8((__int64)v10, a2, (__int64)qword_1E5DD3E5CD0, a4);
  v9 = *(_QWORD *)v8;
  if ( !*(_BYTE *)(v8 + 8) )
    return 0;
  sub_1E5DD0E48C8(&v11);
  if ( !v11 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 24;
    return 0;
  }
  ++dword_1E5DD3E5888;
  _InterlockedOr((volatile signed __int32 *)(v11 + 20), HIDWORD(v9));
  *(_DWORD *)(v11 + 24) = a1;
  sub_1E5DD0CC084(v11);
  return v11;
}

