// RVA 0x1dcdc0  size 173 B  kind function
// class -
// symbol sub_1E5DCDDCDC0  category unknown
// body is Hex-Rays output, unmodified: 001dcdc0.c
// RVA 0x1DCDC0  EA 0x1E5DCDDCDC0  size 173
// name sub_1E5DCDDCDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDDCDC0()
{
  __int64 v0; // rbx
  __int64 result; // rax
  void *v2; // rcx

  v0 = qword_1E5DD3EA8C8;
  result = 0;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 19788) = 0;
  *(_QWORD *)(v0 + 19776) = 0;
  *(_DWORD *)(v0 + 19784) = 0;
  *(_BYTE *)(v0 + 19760) = 0;
  *(_OWORD *)(v0 + 19800) = 0;
  *(_OWORD *)(v0 + 19816) = 0;
  *(_WORD *)(v0 + 19832) = 0;
  *(_DWORD *)(v0 + 19796) = -1;
  *(_BYTE *)(v0 + 19834) = 0;
  *(_DWORD *)(v0 + 19860) = 0;
  *(_QWORD *)(v0 + 19868) = 0;
  *(_DWORD *)(v0 + 19864) = 2139095039;
  *(_DWORD *)(v0 + 19876) = -1;
  v2 = *(void **)(v0 + 19896);
  if ( v2 )
  {
    *(_QWORD *)(v0 + 19888) = 0;
    result = sub_1E5DCDCA910(v2);
    *(_QWORD *)(v0 + 19896) = 0;
  }
  *(_OWORD *)(v0 + 19904) = 0;
  return result;
}

