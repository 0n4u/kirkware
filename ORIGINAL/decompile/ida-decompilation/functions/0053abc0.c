// RVA 0x53ABC0  EA 0x1E5DD13ABC0  size 192
// name sub_1E5DD13ABC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13ABC0(__int64 a1)
{
  void *v2; // rax
  __int64 result; // rax
  void *v4; // rax

  sub_1E5DD101AA0((LPVOID *)(*(_QWORD *)(a1 + 112) + 1984LL));
  sub_1E5DD101F30(*(_QWORD *)(a1 + 112) + 1984LL);
  v2 = sub_1E5DD101E70(9);
  result = sub_1E5DD101F40((void *)(*(_QWORD *)(a1 + 112) + 1984LL), (__int64)v2, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD1021D0((_QWORD *)(*(_QWORD *)(a1 + 112) + 1984LL));
    if ( !(_DWORD)result )
    {
      sub_1E5DD101AA0((LPVOID *)(*(_QWORD *)(a1 + 112) + 2008LL));
      sub_1E5DD101F30(*(_QWORD *)(a1 + 112) + 2008LL);
      v4 = sub_1E5DD101E70(10);
      result = sub_1E5DD101F40((void *)(*(_QWORD *)(a1 + 112) + 2008LL), (__int64)v4, 0);
      if ( !(_DWORD)result )
        return sub_1E5DD1021D0((_QWORD *)(*(_QWORD *)(a1 + 112) + 2008LL));
    }
  }
  return result;
}

