// RVA 0x30d360  size 126 B  kind function
// class -
// symbol sub_1E5DCF0D360  category unclassified
// body is Hex-Rays output, unmodified: 0030d360.c
// RVA 0x30D360  EA 0x1E5DCF0D360  size 126
// name sub_1E5DCF0D360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0D360(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  sub_1E5DCDC1F60();
  sub_1E5DCE04600();
  if ( qword_1E5DD40A988 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD40A988 + 16LL))(qword_1E5DD40A988);
    qword_1E5DD40A988 = 0;
  }
  sub_1E5DCD479D0();
  sub_1E5DCD47A00();
  sub_1E5DCE91CF0();
  sub_1E5DCE92030();
  result = qword_1E5DD40A970(a1, a2);
  v5 = result;
  if ( (int)result >= 0 )
  {
    sub_1E5DCE04520();
    qword_1E5DD40A988 = sub_1E5DCF0D150(v7, v6, v8, v9);
    return v5;
  }
  return result;
}

