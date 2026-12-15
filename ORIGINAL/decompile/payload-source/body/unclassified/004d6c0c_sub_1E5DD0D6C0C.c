// RVA 0x4d6c0c  size 177 B  kind function
// class -
// symbol sub_1E5DD0D6C0C  category unclassified
// body is Hex-Rays output, unmodified: 004d6c0c.c
// RVA 0x4D6C0C  EA 0x1E5DD0D6C0C  size 177
// name sub_1E5DD0D6C0C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D6C0C(void *a1, const WCHAR *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-28h]
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  unsigned __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  char v13; // [rsp+48h] [rbp-8h]
  LPCWSTR v14; // [rsp+60h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 && *a2 )
  {
    v14 = a2;
    v12 = 0;
    v13 = 0;
    if ( a1 )
    {
      v8 = a1;
      v9 = a3;
      lpMem = a1;
      v11 = a3;
      if ( !(unsigned int)sub_1E5DD0D674C((__int64)&v8, &v14) )
        return (__int64)a1;
    }
    else
    {
      v8 = nullptr;
      v9 = 0;
      lpMem = nullptr;
      v11 = 0;
      sub_1E5DD0D67C0((__int64)&v8, &v14);
      v5 = sub_1E5DD0D6A78((__int64 *)&v8);
      if ( v13 )
        sub_1E5DD0C58E0(lpMem);
      return v5;
    }
  }
  else
  {
    v6 = 0x7FFFFFFF;
    if ( a3 < 0x7FFFFFFF )
      v6 = (unsigned int)a3;
    return sub_1E5DD0E73F0(a1, v6);
  }
  return v3;
}

