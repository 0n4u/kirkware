// RVA 0x35f0d0  size 157 B  kind function
// class -
// symbol sub_1E5DCF5F0D0  category unclassified
// body is Hex-Rays output, unmodified: 0035f0d0.c
// RVA 0x35F0D0  EA 0x1E5DCF5F0D0  size 157
// name sub_1E5DCF5F0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5F0D0(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  _BYTE v6[312]; // [rsp+30h] [rbp-148h] BYREF
  char v7; // [rsp+168h] [rbp-10h]

  sub_1E5DCF5EFB0((_QWORD *)a1, (__int64)v6);
  if ( v7 )
  {
    sub_1E5DCCFCAE0(a2, (__int64)v6);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 384) )
    {
      sub_1E5DCC35AF0(
        &qword_1E5DD3E4F70,
        (__int64)"curl_easy_perform cannot be executed if the CURL handle is used in a MultiPerform.\n");
      v4 = 2;
    }
    else
    {
      v4 = sub_1E5DCFE5BC0(**(_QWORD **)(a1 + 72));
    }
    sub_1E5DCF5E7B0(a1, a2, v4);
  }
  if ( v7 )
    sub_1E5DCCE9F00((__int64)v6);
  return a2;
}

