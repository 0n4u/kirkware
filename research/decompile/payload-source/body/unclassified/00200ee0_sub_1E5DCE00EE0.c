// RVA 0x200ee0  size 59 B  kind function
// class -
// symbol sub_1E5DCE00EE0  category unclassified
// body is Hex-Rays output, unmodified: 00200ee0.c
// RVA 0x200EE0  EA 0x1E5DCE00EE0  size 59
// name sub_1E5DCE00EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE00EE0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r11

  result = sub_1E5DD0CB000(a1);
  if ( qword_1E5DD3EA8C8 )
  {
    sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v3, a1);
    return v4;
  }
  return result;
}

