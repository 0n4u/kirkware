// RVA 0x4C51A8  EA 0x1E5DD0C51A8  size 155
// name sub_1E5DD0C51A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C51A8(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  _BYTE *v3; // r10
  _BYTE *v4; // rdx

  if ( (*(_DWORD *)(a1 + 20) & 0x1000) != 0 )
    return 1;
  v1 = sub_1E5DD0D3C04();
  v3 = &unk_1E5DD2F9410;
  if ( (unsigned int)(v1 + 2) <= 1 )
  {
    v4 = &unk_1E5DD2F9410;
  }
  else
  {
    v2 = 9LL * (v1 & 0x3F);
    v4 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v1 >> 6] + 72LL * (v1 & 0x3F));
  }
  if ( !v4[57] )
  {
    if ( (unsigned int)(v1 + 2) > 1 )
    {
      v2 = 9LL * (v1 & 0x3F);
      v3 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v1 >> 6] + 72LL * (v1 & 0x3F));
    }
    if ( (v3[61] & 1) == 0 )
      return 1;
  }
  *(_DWORD *)sub_1E5DD0C5C70(v2, v4) = 22;
  sub_1E5DD0C1FD4();
  return 0;
}

