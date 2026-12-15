// RVA 0x563670  size 570 B  kind function
// class -
// symbol sub_1E5DD163670  category unclassified
// body is Hex-Rays output, unmodified: 00563670.c
// RVA 0x563670  EA 0x1E5DD163670  size 570
// name sub_1E5DD163670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD163670(__int64 *a1, unsigned __int64 *a2, __int16 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rdi
  const char *v7; // r9
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  v3 = *a2;
  v5 = *a1;
  v7 = byte_1E5DD243C45;
  if ( (a3 & 0x80u) != 0 )
  {
    v9 = sub_1E5DCC2B4F0(*a1, *a2, (int)"%sDigital Signature", byte_1E5DD243C45);
    if ( v9 < 0 || v9 >= v3 )
      return 4294956672LL;
    v3 -= v9;
    v7 = ", ";
    v5 += v9;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v10 = sub_1E5DCC2B4F0(v5, v3, (int)"%sNon Repudiation", v7);
    if ( v10 < 0 || v10 >= v3 )
      return 4294956672LL;
    v3 -= v10;
    v7 = ", ";
    v5 += v10;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v11 = sub_1E5DCC2B4F0(v5, v3, (int)"%sKey Encipherment", v7);
    if ( v11 < 0 || v11 >= v3 )
      return 4294956672LL;
    v3 -= v11;
    v7 = ", ";
    v5 += v11;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v12 = sub_1E5DCC2B4F0(v5, v3, (int)"%sData Encipherment", v7);
    if ( v12 < 0 || v12 >= v3 )
      return 4294956672LL;
    v3 -= v12;
    v7 = ", ";
    v5 += v12;
  }
  if ( (a3 & 8) != 0 )
  {
    v13 = sub_1E5DCC2B4F0(v5, v3, (int)"%sKey Agreement", v7);
    if ( v13 < 0 || v13 >= v3 )
      return 4294956672LL;
    v3 -= v13;
    v7 = ", ";
    v5 += v13;
  }
  if ( (a3 & 4) != 0 )
  {
    v14 = sub_1E5DCC2B4F0(v5, v3, (int)"%sKey Cert Sign", v7);
    if ( v14 < 0 || v14 >= v3 )
      return 4294956672LL;
    v3 -= v14;
    v7 = ", ";
    v5 += v14;
  }
  if ( (a3 & 2) != 0 )
  {
    v15 = sub_1E5DCC2B4F0(v5, v3, (int)"%sCRL Sign", v7);
    if ( v15 < 0 || v15 >= v3 )
      return 4294956672LL;
    v3 -= v15;
    v7 = ", ";
    v5 += v15;
  }
  if ( (a3 & 1) != 0 )
  {
    v16 = sub_1E5DCC2B4F0(v5, v3, (int)"%sEncipher Only", v7);
    if ( v16 < 0 || v16 >= v3 )
      return 4294956672LL;
    v3 -= v16;
    v7 = ", ";
    v5 += v16;
  }
  if ( (a3 & 0x8000) == 0 )
  {
LABEL_37:
    *a2 = v3;
    *a1 = v5;
    return 0;
  }
  v17 = sub_1E5DCC2B4F0(v5, v3, (int)"%sDecipher Only", v7);
  if ( v17 >= 0 && v17 < v3 )
  {
    v3 -= v17;
    v5 += v17;
    goto LABEL_37;
  }
  return 4294956672LL;
}

