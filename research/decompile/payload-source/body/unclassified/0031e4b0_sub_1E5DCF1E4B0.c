// RVA 0x31e4b0  size 151 B  kind function
// class -
// symbol sub_1E5DCF1E4B0  category unclassified
// body is Hex-Rays output, unmodified: 0031e4b0.c
// RVA 0x31E4B0  EA 0x1E5DCF1E4B0  size 151
// name sub_1E5DCF1E4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1E4B0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD, _QWORD); // rdi
  DWORD flOldProtect; // [rsp+58h] [rbp+20h] BYREF

  result = qword_1E5DD40AA88();
  if ( !a2 )
  {
    qword_1E5DD3EA870 = result;
    if ( !qword_1E5DD423868 )
    {
      v4 = *(_QWORD *)result;
      v5 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)result + 888LL);
      VirtualProtect((LPVOID)(*(_QWORD *)result + 888LL), 8u, 0x40u, &flOldProtect);
      *(_QWORD *)(v4 + 888) = sub_1E5DCF1DE30;
      VirtualProtect((LPVOID)(v4 + 888), 8u, flOldProtect, &flOldProtect);
      qword_1E5DD423868 = v5;
      return qword_1E5DD3EA870;
    }
  }
  return result;
}

