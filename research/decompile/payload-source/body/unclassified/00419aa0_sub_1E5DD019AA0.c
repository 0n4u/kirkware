// RVA 0x419aa0  size 250 B  kind function
// class -
// symbol sub_1E5DD019AA0  category unclassified
// body is Hex-Rays output, unmodified: 00419aa0.c
// RVA 0x419AA0  EA 0x1E5DD019AA0  size 250
// name sub_1E5DD019AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD019AA0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r10
  __int64 v5; // r9
  int v6; // r8d
  __int64 v7; // rax

  v2 = sub_1E5DD004FA0(*(_QWORD *)(a1 + 16), nullptr, *(_DWORD *)a1 == 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1E5DCFE90A0(*(_QWORD *)(a1 + 16), "Connection time-out");
    return 28;
  }
  if ( v2 <= 0 )
    v5 = 3600;
  else
    v5 = (v2 + 500) / 1000;
  v6 = (int)v5 / 5;
  *(_DWORD *)(a1 + 40) = (int)v5 / 5;
  if ( (int)v5 / 5 < 3 )
  {
    v6 = 3;
LABEL_10:
    *(_DWORD *)(a1 + 40) = v6;
    goto LABEL_11;
  }
  if ( v6 > 50 )
  {
    v6 = 50;
    goto LABEL_10;
  }
LABEL_11:
  v7 = v5 / v6;
  *(_DWORD *)(a1 + 36) = v7;
  if ( (int)v7 < 1 )
  {
    *(_DWORD *)(a1 + 36) = 1;
    LODWORD(v7) = 1;
  }
  sub_1E5DCFE9190(
    *(_QWORD *)(a1 + 16),
    "set timeouts for state %d; Total % lld, retry %d maxtry %d",
    *(_DWORD *)a1,
    v3,
    v7,
    v6);
  *(_QWORD *)(a1 + 48) = sub_1E5DD0D5D34(0);
  return 0;
}

