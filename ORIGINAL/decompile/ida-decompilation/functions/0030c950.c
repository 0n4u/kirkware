// RVA 0x30C950  EA 0x1E5DCF0C950  size 177
// name sub_1E5DCF0C950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0C950(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  _DWORD v9[2]; // [rsp+30h] [rbp-8878h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-8870h]
  LPVOID v11; // [rsp+40h] [rbp-8868h]
  LPVOID v12; // [rsp+48h] [rbp-8860h]

  sub_1E5DD16B110(v9, 0, 34928);
  v6 = 0;
  v7 = sub_1E5DCF0C2C0(a1, (__int64)v9);
  if ( v7 != a1 )
    v6 = v7;
  if ( v6 )
  {
    *a2 = v9[0];
    *a3 = v9[1];
  }
  else if ( lpMem )
  {
    sub_1E5DD0C58E0(lpMem);
  }
  sub_1E5DD0C58E0(v12);
  sub_1E5DD0C58E0(v11);
  return v6;
}

