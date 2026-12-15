// RVA 0x440bc0  size 66 B  kind function
// class -
// symbol sub_1E5DD040BC0  category unclassified
// body is Hex-Rays output, unmodified: 00440bc0.c
// RVA 0x440BC0  EA 0x1E5DD040BC0  size 66
// name sub_1E5DD040BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD040BC0()
{
  int v0; // ebx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = (*(__int64 (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"Negotiate", &v2);
  if ( !v0 )
    (*(void (__fastcall **)(__int64))(qword_1E5DD3E4128 + 128))(v2);
  return v0 == 0;
}

