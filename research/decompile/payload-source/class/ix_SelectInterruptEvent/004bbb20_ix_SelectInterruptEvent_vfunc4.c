// RVA 0x4bbb20  size 191 B  kind method
// class ix::SelectInterruptEvent  vtable slot 4
// symbol ix::SelectInterruptEvent::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 004bbb20.c
// RVA 0x4BBB20  EA 0x1E5DD0BBB20  size 191
// name ix::SelectInterruptEvent::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ix::SelectInterruptEvent::vfunc4(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int64 v3; // r9
  __int64 v4; // rsi

  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 48) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 124) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 124) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * ((*(_QWORD *)(a1 + 24) - 1LL) & (v3 >> 1))) + 8 * (v3 & 1));
    *(_QWORD *)(a1 + 40) = v2 - 1;
    if ( v2 == 1 )
    {
      *(_QWORD *)(a1 + 32) = 0;
      ResetEvent(*(HANDLE *)(a1 + 128));
    }
    else
    {
      *(_QWORD *)(a1 + 32) = v3 + 1;
    }
  }
  else
  {
    v4 = 0;
  }
  sub_1E5DD0A02D0(a1 + 48);
  return v4;
}

