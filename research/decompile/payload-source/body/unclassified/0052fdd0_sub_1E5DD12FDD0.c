// RVA 0x52fdd0  size 366 B  kind function
// class -
// symbol sub_1E5DD12FDD0  category unclassified
// body is Hex-Rays output, unmodified: 0052fdd0.c
// RVA 0x52FDD0  EA 0x1E5DD12FDD0  size 366
// name sub_1E5DD12FDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FDD0(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+54h] [rbp-54h]
  CHAR NewFileName[32]; // [rsp+58h] [rbp-50h] BYREF

  v4 = a2;
  if ( !a1 )
    return 4294967160LL;
  v10 = 0x53544900415350LL;
  v12 = a4;
  v7 = -146;
  v11 = a2;
  sub_1E5DCC2B4F0((int)NewFileName, 25, (int)"%s%08x%08x%s", byte_1E5DD243C45, HIDWORD(a1), a1, ".psa_its");
  v8 = sub_1E5DD0CFAE8("tempfile.psa_its", "wb");
  v9 = v8;
  if ( v8 )
  {
    sub_1E5DD164A9C(v8, 0);
    v7 = -142;
    if ( sub_1E5DD0CC400((__int64)&v10, 1, 16, v9) == 16 && (!(_DWORD)v4 || sub_1E5DD0CC400(a3, 1, v4, v9) == v4) )
    {
      if ( !(unsigned int)sub_1E5DD0CBCA8(v9) )
      {
        v7 = 0;
        if ( !MoveFileExA("tempfile.psa_its", NewFileName, 1u) )
          v7 = -146;
      }
    }
    else
    {
      sub_1E5DD0CBCA8(v9);
    }
  }
  sub_1E5DD0D84B0("tempfile.psa_its");
  return v7;
}

