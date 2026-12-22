// RVA 0x4ADCA0  EA 0x1E5DD0ADCA0  size 319
// name sub_1E5DD0ADCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADCA0(__int64 a1, __int64 a2, __int64 *a3, char a4, unsigned int a5)
{
  unsigned __int8 *v6; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // rdx
  __int64 *v11; // rdx
  __int64 *v12; // rdx
  __int64 *v13; // rdx

  v6 = (unsigned __int8 *)(a1 + 608);
  *(_DWORD *)v6 = *(_DWORD *)a2;
  v6[4] = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 613) = sub_1E5DD0ABF00(v6);
  if ( (__int64 *)(a1 + 680) != a3 )
  {
    v9 = a3;
    if ( (unsigned __int64)a3[3] > 0xF )
      v9 = (__int64 *)*a3;
    sub_1E5DCC2A700(a1 + 680, v9, a3[2]);
  }
  if ( (__int64 *)(a1 + 712) != a3 + 4 )
  {
    v10 = a3 + 4;
    if ( (unsigned __int64)a3[7] > 0xF )
      v10 = (__int64 *)a3[4];
    sub_1E5DCC2A700(a1 + 712, v10, a3[6]);
  }
  if ( (__int64 *)(a1 + 744) != a3 + 8 )
  {
    v11 = a3 + 8;
    if ( (unsigned __int64)a3[11] > 0xF )
      v11 = (__int64 *)a3[8];
    sub_1E5DCC2A700(a1 + 744, v11, a3[10]);
  }
  if ( (__int64 *)(a1 + 776) != a3 + 12 )
  {
    v12 = a3 + 12;
    if ( (unsigned __int64)a3[15] > 0xF )
      v12 = (__int64 *)a3[12];
    sub_1E5DCC2A700(a1 + 776, v12, a3[14]);
  }
  *(_BYTE *)(a1 + 808) = *((_BYTE *)a3 + 128);
  *(_BYTE *)(a1 + 809) = *((_BYTE *)a3 + 129);
  if ( (__int64 *)(a1 + 816) != a3 + 17 )
  {
    v13 = a3 + 17;
    if ( (unsigned __int64)a3[20] > 0xF )
      v13 = (__int64 *)a3[17];
    sub_1E5DCC2A700(a1 + 816, v13, a3[19]);
  }
  *(_BYTE *)(a1 + 848) = *((_BYTE *)a3 + 168);
  *(_BYTE *)(a1 + 952) = a4;
  *(_DWORD *)(a1 + 956) = a5;
  return a5;
}

