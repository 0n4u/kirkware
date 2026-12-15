// RVA 0x103FC0  EA 0x1E5DCD03FC0  size 35
// name ??0?$shared_ptr@$$CBU_EXCEPTION_RECORD@@@std@@QEAA@$$QEAV01@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::shared_ptr<_EXCEPTION_RECORD const>::shared_ptr<_EXCEPTION_RECORD const>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0;
  a1[1] = 0;
  *a1 = *a2;
  a1[1] = a2[1];
  *a2 = 0;
  a2[1] = 0;
  return a1;
}

