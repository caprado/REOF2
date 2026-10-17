void func_0058e1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058e1a0: addiu $sp, $sp, -0x20
    at = 0x39 << 16;                                            // 0x0058e1a4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058e1a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058e1ac: sq $s0, 0($sp)
    v0 = g_00388dd4;  // Global at 0x00388dd4                   // 0x0058e1b0: lw $v0, -0x722c($at)
    s0 = a0;                                                    // 0x0058e1b4: move $s0, $a0
    if (v0 != s0) goto label_0x58e1d0;                          // 0x0058e1b8: bne $v0, $s0, 0x58e1d0
    at = 0x39 << 16;                                            // 0x0058e1bc: lui $at, 0x39
    func_00590550();  // 590550                                 // 0x0058e1c0: jal 0x590550
    a0 = 0;                                                     // 0x0058e1c4: move $a0, $zero
    goto label_0x58e1e8;                                        // 0x0058e1c8: b 0x58e1e8
    a0 = s0;                                                    // 0x0058e1cc: move $a0, $s0
label_0x58e1d0:
    v0 = g_00388de0;  // Global at 0x00388de0                   // 0x0058e1d0: lw $v0, -0x7220($at)
    if (v0 != s0) goto label_0x58e1e4;                          // 0x0058e1d4: bne $v0, $s0, 0x58e1e4
    a0 = 1;                                                     // 0x0058e1d8: addiu $a0, $zero, 1
    func_00590550();  // 590550                                 // 0x0058e1dc: jal 0x590550
    /* nop */                                                   // 0x0058e1e0: nop 
label_0x58e1e4:
    a0 = s0;                                                    // 0x0058e1e4: move $a0, $s0
label_0x58e1e8:
    a1 = 0;                                                     // 0x0058e1e8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058e1ec: jal 0x107c70
    a2 = 0x110;                                                 // 0x0058e1f0: addiu $a2, $zero, 0x110
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058e1f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e1f8: lq $s0, 0($sp)
    return;                                                     // 0x0058e1fc: jr $ra
    sp = sp + 0x20;                                             // 0x0058e200: addiu $sp, $sp, 0x20
}