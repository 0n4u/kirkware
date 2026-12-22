// RVA 0x169410  size 582 B  kind function
// class -
// symbol sub_1E5DCD69410  category unclassified
// body is Hex-Rays output, unmodified: 00169410.c
// RVA 0x169410  EA 0x1E5DCD69410  size 582
// name sub_1E5DCD69410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD69410(__int64 a1)
{
  __int64 v2; // rax
  int v3; // ebp
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // edx
  int v9; // r9d
  int v11; // eax

  if ( !*(_QWORD *)(a1 + 250648) )
  {
    v2 = off_1E5DD2FA6D0();
    *(_QWORD *)(a1 + 250648) = v2;
    if ( !v2 )
      return 2;
    *(_QWORD *)(a1 + 250640) = v2 + 0x10000;
  }
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 211924) + *(_DWORD *)(a1 + 211928);
  v5 = *(_QWORD *)(a1 + 211944);
  if ( !v5 || !*(_QWORD *)(a1 + 250728) || *(_DWORD *)(a1 + 250596) != v4 )
  {
    off_1E5DD2FA6D8(&off_1E5DD2FA6D0, v5);
    off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 250728));
    *(_QWORD *)(a1 + 211944) = 0;
    *(_QWORD *)(a1 + 250728) = 0;
    *(_QWORD *)(a1 + 211944) = off_1E5DD2FA6D0();
    v6 = off_1E5DD2FA6D0();
    v7 = *(_QWORD *)(a1 + 211944);
    *(_QWORD *)(a1 + 250728) = v6;
    if ( !v7 || !v6 )
    {
      off_1E5DD2FA6D8(&off_1E5DD2FA6D0, v7);
      off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 250728));
      *(_QWORD *)(a1 + 211944) = 0;
      *(_QWORD *)(a1 + 250728) = 0;
      return 2;
    }
    *(_DWORD *)(a1 + 250596) = v4;
  }
  v8 = *(_DWORD *)(a1 + 250712);
  v9 = *(_DWORD *)(a1 + 208752);
  LOBYTE(v3) = v8 > 0x1000000;
  *(_DWORD *)(a1 + 172) = v3;
  if ( !(unsigned int)sub_1E5DCD62410(a1 + 56, v8, 4096, v9) )
    return 2;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)a1 = sub_1E5DCD62650;
  *(_QWORD *)(a1 + 8) = sub_1E5DCD62330;
  *(_QWORD *)(a1 + 16) = sub_1E5DCD62340;
  *(_QWORD *)(a1 + 24) = sub_1E5DCC0EAB0;
  if ( *(_DWORD *)(a1 + 168) )
  {
    v11 = *(_DWORD *)(a1 + 152);
    if ( v11 == 2 )
    {
      *(_QWORD *)(a1 + 32) = sub_1E5DCD62CC0;
      *(_QWORD *)(a1 + 40) = sub_1E5DCD63430;
      return 0;
    }
    else
    {
      if ( v11 == 3 )
      {
        *(_QWORD *)(a1 + 32) = sub_1E5DCD62DA0;
        *(_QWORD *)(a1 + 40) = sub_1E5DCD634E0;
      }
      else
      {
        *(_QWORD *)(a1 + 32) = sub_1E5DCD62F70;
        *(_QWORD *)(a1 + 40) = sub_1E5DCD635D0;
      }
      return 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 32) = sub_1E5DCD631E0;
    *(_QWORD *)(a1 + 40) = sub_1E5DCD636F0;
    return 0;
  }
}

