// RVA 0x4cc750  size 286 B  kind function
// class -
// symbol sub_1E5DD0CC750  category unclassified
// body is Hex-Rays output, unmodified: 004cc750.c
// RVA 0x4CC750  EA 0x1E5DD0CC750  size 286
// name sub_1E5DD0CC750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC750(int a1, __int64 *a2)
{
  int v4; // eax
  _BYTE *v5; // r9
  _BYTE *v6; // r10
  __int64 v7; // rcx
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // eax
  _BYTE *v12; // rcx

  if ( (*((_DWORD *)a2 + 5) & 0x1000) == 0 )
  {
    v4 = sub_1E5DD0D3C04(a2);
    v5 = &unk_1E5DD2F9410;
    v6 = (unsigned int)(v4 + 2) <= 1
       ? &unk_1E5DD2F9410
       : (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v4 >> 6] + 72LL * (v4 & 0x3F));
    if ( v6[57] )
      goto LABEL_9;
    if ( (unsigned int)(v4 + 2) > 1 )
      v5 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v4 >> 6] + 72LL * (v4 & 0x3F));
    if ( (v5[61] & 1) != 0 )
    {
LABEL_9:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v7);
      return 0xFFFFFFFFLL;
    }
  }
  if ( a1 == -1 )
    return 0xFFFFFFFFLL;
  v9 = *((_DWORD *)a2 + 5);
  if ( (v9 & 1) == 0 && (v9 & 6) != 6 )
    return 0xFFFFFFFFLL;
  if ( !a2[1] )
    sub_1E5DD0E4C8C(a2);
  if ( *a2 == a2[1] )
  {
    if ( *((_DWORD *)a2 + 4) )
      return 0xFFFFFFFFLL;
    ++*a2;
  }
  v10 = *a2;
  v11 = *((_DWORD *)a2 + 5) >> 12;
  v12 = (_BYTE *)(*a2 - 1);
  *a2 = (__int64)v12;
  if ( (v11 & 1) != 0 )
  {
    if ( *v12 != (_BYTE)a1 )
    {
      *a2 = v10;
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *v12 = a1;
  }
  ++*((_DWORD *)a2 + 4);
  _InterlockedAnd((volatile signed __int32 *)a2 + 5, 0xFFFFFFF7);
  _InterlockedOr((volatile signed __int32 *)a2 + 5, 1u);
  return (unsigned __int8)a1;
}

