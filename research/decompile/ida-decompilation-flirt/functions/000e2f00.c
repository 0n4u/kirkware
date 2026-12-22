// RVA 0xE2F00  EA 0x1E5DCCE2F00  size 110
// name sub_1E5DCCE2F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE2F00(_QWORD *a1)
{
  char *v3; // [rsp+50h] [rbp+8h]

  v3 = (char *)operator new(0x28u);
  *(_OWORD *)v3 = 0;
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<asio::io_context>::`vftable';
  sub_1E5DCCD7E20((struct _RTL_CRITICAL_SECTION **)v3 + 2);
  *a1 = v3 + 16;
  a1[1] = v3;
  return a1;
}

