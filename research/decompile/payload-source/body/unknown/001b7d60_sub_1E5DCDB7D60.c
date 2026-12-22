// RVA 0x1b7d60  size 99 B  kind function
// class -
// symbol sub_1E5DCDB7D60  category unknown
// body is Hex-Rays output, unmodified: 001b7d60.c
// RVA 0x1B7D60  EA 0x1E5DCDB7D60  size 99
// name sub_1E5DCDB7D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCDB7D60(int a1))()
{
  __int64 v1; // r8
  __int64 (__fastcall **v2)(); // rcx

  if ( (unsigned __int64)a1 >= 0x81 )
    sub_1E5DCC15010();
  v1 = 5LL * a1;
  v2 = (&off_1E5DD3D4AC0)[v1 + 10];
  if ( (unsigned __int64)v2 < 2 )
    return nullptr;
  else
    return (&off_1E5DD3D4AC0)[v1 + 7][((unsigned __int64)(&off_1E5DD3D4AC0)[v1 + 8] - 1)
                                    & ((unsigned __int64)(&off_1E5DD3D4AC0)[v1 + 9] + (_QWORD)v2 - 1)];
}

