// RVA 0x265F40  EA 0x1E5DCE65F40  size 83
// name ??0regex_error@std@@QEAA@AEBV01@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::regex_error *__fastcall std::regex_error::regex_error(std::regex_error *this, const struct std::regex_error *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  _std_exception_copy((char *)a2 + 8);
  *(_QWORD *)this = &boost::regex_error::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}

