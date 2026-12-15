// RVA 0x417580  size 132 B  kind function
// class -
// symbol sub_1E5DD017580  category unclassified
// body is Hex-Rays output, unmodified: 00417580.c
// RVA 0x417580  EA 0x1E5DD017580  size 132
// name sub_1E5DD017580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD017580(__int64 a1, int a2, unsigned int a3)
{
  __int64 v4; // rcx
  int Error; // eax
  char buf; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+39h] [rbp+11h]
  char v11; // [rsp+3Ah] [rbp+12h]

  buf = -1;
  v4 = *(_QWORD *)(a1 + 24);
  v11 = a3;
  v10 = a2;
  if ( send(*(_QWORD *)(v4 + 568), &buf, 3, 0) < 0 )
  {
    Error = WSAGetLastError();
    sub_1E5DCFE90A0(a1, "Sending data failed (%d)", Error);
  }
  return sub_1E5DD017110(a1, "SENT", a2, a3);
}

