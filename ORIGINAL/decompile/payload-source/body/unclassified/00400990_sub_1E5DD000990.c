// RVA 0x400990  size 189 B  kind function
// class -
// symbol sub_1E5DD000990  category unclassified
// body is Hex-Rays output, unmodified: 00400990.c
// RVA 0x400990  EA 0x1E5DD000990  size 189
// name sub_1E5DD000990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000990(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  sub_1E5DD0363B0(
    (_DWORD)a1,
    a5,
    (unsigned int)sub_1E5DD036560,
    (unsigned int)sub_1E5DD036590,
    (__int64)sub_1E5DCFE61A0);
  sub_1E5DCFFDC70(a1 + 11, 0);
  if ( !a2 )
    return 1;
  v9 = sub_1E5DCFE5B50();
  a1[15] = v9;
  if ( !v9 )
    return 1;
  *(_BYTE *)(v9 + 4970) = 1;
  *(_QWORD *)(a1[15] + 232LL) = a3;
  v10 = a1[15];
  a1[18] = a2;
  a1[16] = a3;
  *(_QWORD *)(v10 + 232) = a3;
  v11 = a1[15];
  a1[17] = a4;
  *(_QWORD *)(v11 + 248) = a4;
  return 0;
}

