// RVA 0x227fc0  size 86 B  kind function
// class -
// symbol sub_1E5DCE27FC0  category unclassified
// body is Hex-Rays output, unmodified: 00227fc0.c
// RVA 0x227FC0  EA 0x1E5DCE27FC0  size 86
// name sub_1E5DCE27FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE27FC0(__int64 a1)
{
  switch ( *(_DWORD *)(a1 + 32) )
  {
    case 1:
      sub_1E5DCE2C760(a1, a1, *(_QWORD *)(*(_QWORD *)a1 + 8LL));
      operator_delete(*(LPVOID *)a1);
      break;
    case 2:
      sub_1E5DCE2C420();
      break;
    case 3:
      std::string::_Tidy_deallocate(a1);
      break;
  }
}

