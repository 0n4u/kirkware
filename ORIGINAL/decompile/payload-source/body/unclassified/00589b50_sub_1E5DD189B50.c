// RVA 0x589b50  size 42 B  kind function
// class -
// symbol sub_1E5DD189B50  category unclassified
// body is Hex-Rays output, unmodified: 00589b50.c
// RVA 0x589B50  EA 0x1E5DD189B50  size 42
// name sub_1E5DD189B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall __noreturn **__fastcall sub_1E5DD189B50(__int64 a1, __int64 a2))()
{
  void (__fastcall __noreturn **result)(); // rax

  result = (void (__fastcall __noreturn **)())(*(_DWORD *)(a2 + 64) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return sub_1E5DCE44860((_QWORD *)(*(_QWORD *)(a2 + 48) + 80LL));
  }
  return result;
}

