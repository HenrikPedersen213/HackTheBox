#include <stdio.h>

void check_flag(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long extraout_RAX;
  long extraout_RAX_00;
  undefined1 auVar3 [16];
  long lStack_1c0;
  undefined1 *puStack_1b8;
  undefined8 uStack_1b0;
  undefined **ppuStack_1a8;
  undefined8 uStack_1a0;
  undefined *puStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_178;
  long lStack_168;
  long local_148 [2];
  code *local_138 [31];
  undefined8 local_40 [6];
  
  local_138[0] = core::ops::function::FnOnce::call_once;
  local_138[1] = core::ops::function::FnOnce::call_once;
  local_138[2] = core::ops::function::FnOnce::call_once;
  local_138[3] = core::ops::function::FnOnce::call_once;
  local_138[4] = core::ops::function::FnOnce::call_once;
  local_138[5] = core::ops::function::FnOnce::call_once;
  local_138[6] = core::ops::function::FnOnce::call_once;
  local_138[7] = core::ops::function::FnOnce::call_once;
  local_138[8] = core::ops::function::FnOnce::call_once;
  local_138[9] = core::ops::function::FnOnce::call_once;
  local_138[10] = core::ops::function::FnOnce::call_once;
  local_138[0xb] = core::ops::function::FnOnce::call_once;
  local_138[0xc] = core::ops::function::FnOnce::call_once;
  local_138[0xd] = core::ops::function::FnOnce::call_once;
  local_138[0xe] = core::ops::function::FnOnce::call_once;
  local_138[0xf] = core::ops::function::FnOnce::call_once;
  local_138[0x10] = core::ops::function::FnOnce::call_once;
  local_138[0x11] = core::ops::function::FnOnce::call_once;
  local_138[0x12] = core::ops::function::FnOnce::call_once;
  local_138[0x13] = core::ops::function::FnOnce::call_once;
  local_138[0x14] = core::ops::function::FnOnce::call_once;
  local_138[0x15] = core::ops::function::FnOnce::call_once;
  local_138[0x16] = core::ops::function::FnOnce::call_once;
  local_138[0x17] = core::ops::function::FnOnce::call_once;
  local_138[0x18] = core::ops::function::FnOnce::call_once;
  local_138[0x19] = core::ops::function::FnOnce::call_once;
  local_138[0x1a] = core::ops::function::FnOnce::call_once;
  local_138[0x1b] = core::ops::function::FnOnce::call_once;
  local_138[0x1c] = core::ops::function::FnOnce::call_once;
  local_138[0x1d] = core::ops::function::FnOnce::call_once;
  local_138[0x1e] = core::ops::function::FnOnce::call_once;
  local_148[1] = 0x1f;
  if (param_2 == 0x1f) {
    local_148[0] = 0x1f;
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 1;
      (*local_138[lVar2])(*(undefined1 *)(param_1 + lVar2));
      lVar2 = lVar1;
    } while (lVar1 != 0x1f);
    return;
  }
  local_40[0] = 0;
  local_148[0] = param_2;
  core::panicking::assert_failed(local_148,local_148 + 1,local_40);
  lStack_168 = param_1;
  std::panicking::set_hook();
  ppuStack_1a8 = &PTR_DAT_00158250;
  uStack_1a0 = 1;
  puStack_198 = &DAT_00147000;
  uStack_190 = 0;
  uStack_188 = 0;
  std::io::stdio::_print();
  std::io::stdio::stdout();
  std::io::stdio::flush();
  if (extraout_RAX != 0) {
    core::ptr::drop_in_place<>(&lStack_1c0);
  }
  lStack_1c0 = 0;
  puStack_1b8 = &DAT_00000001;
  uStack_1b0 = 0;
  std::io::stdio::stdin();
  std::io::stdio::Stdin::read_line();
  if (extraout_RAX_00 != 0) {
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed();
  }
  auVar3 = remove_newline(puStack_1b8,uStack_1b0);
  check_flag(auVar3._0_8_,auVar3._8_8_);
  uStack_178 = 0;
  ppuStack_1a8 = &PTR_DAT_00158278;
  uStack_1a0 = 1;
  puStack_198 = &DAT_00147000;
  uStack_190 = 0;
  uStack_188 = 0;
  std::io::stdio::_print();
  if (lStack_1c0 != 0) {
    std::alloc::__default_lib_allocator::__rust_dealloc(puStack_1b8);
  }
  return;
}

