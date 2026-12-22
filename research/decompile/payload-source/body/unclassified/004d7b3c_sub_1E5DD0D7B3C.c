// RVA 0x4d7b3c  size 157 B  kind function
// class -
// symbol sub_1E5DD0D7B3C  category unclassified
// body is Hex-Rays output, unmodified: 004d7b3c.c
// RVA 0x4D7B3C  EA 0x1E5DD0D7B3C  size 157
// name sub_1E5DD0D7B3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD0D7B3C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // rdi
  char *v7; // rax

  v2 = (int)a1;
  v3 = sub_1E5DD0DE918(a1, a2);
  v4 = v3;
  if ( !v3 )
    return "Visual C++ CRT: Not enough memory to complete call to strerror.";
  if ( !*(_QWORD *)(v3 + 120) )
  {
    *(_QWORD *)(v3 + 120) = sub_1E5DD0E22D0(134);
    sub_1E5DD0E06E0(nullptr);
  }
  v6 = *(_QWORD *)(v4 + 120);
  if ( !v6 )
    return "Visual C++ CRT: Not enough memory to complete call to strerror.";
  v7 = sub_1E5DD0D7AD0(v2);
  if ( (unsigned int)sub_1E5DD0E7570(v6, 134, v7) )
    invalid_parameter_noinfo_noreturn();
  return *(const char **)(v4 + 120);
}

