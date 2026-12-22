// RVA 0x2049a0  size 80 B  kind function
// class -
// symbol sub_1E5DCE049A0  category unclassified
// body is Hex-Rays output, unmodified: 002049a0.c
// RVA 0x2049A0  EA 0x1E5DCE049A0  size 80
// name sub_1E5DCE049A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE049A0()
{
  __int64 v0; // rcx
  CHAR *v1; // rbx
  HKL KeyboardLayout; // rax
  int result; // eax

  if ( qword_1E5DD3EA8C8 )
    v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 144);
  else
    v0 = 0;
  v1 = (CHAR *)(v0 + 44);
  KeyboardLayout = GetKeyboardLayout(0);
  result = GetLocaleInfoA(WORD1(KeyboardLayout), 0x20001004u, v1, 4);
  if ( !result )
    *(_DWORD *)v1 = 0;
  return result;
}

