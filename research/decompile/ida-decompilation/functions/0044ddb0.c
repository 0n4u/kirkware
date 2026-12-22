// RVA 0x44DDB0  EA 0x1E5DD04DDB0  size 141
// name sub_1E5DD04DDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DDB0(LPVOID lpMem)
{
  __int64 result; // rax
  _BYTE v3[1048]; // [rsp+20h] [rbp-528h] BYREF
  void (__fastcall *v4)(_BYTE *, LPVOID); // [rsp+438h] [rbp-110h]

  if ( lpMem )
  {
    sub_1E5DD16B4D0(v3, lpMem, 1296);
    sub_1E5DD16B110(lpMem, 0, 1296);
    if ( v4 )
      v4(v3, lpMem);
    else
      sub_1E5DD0C58E0(lpMem);
    return sub_1E5DD044FE0(v3);
  }
  return result;
}

