void func_001c7f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c7f40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c7f44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c7f48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c7f4c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001c7f50: move $s1, $a0
    func_001c7770();  // 1c7770                                 // 0x001c7f54: jal 0x1c7770
    s0 = a1;                                                    // 0x001c7f58: move $s0, $a1
    v0 = 0x31 << 16;                                            // 0x001c7f5c: lui $v0, 0x31
    a0 = 0x1f;                                                  // 0x001c7f60: addiu $a0, $zero, 0x1f
    v0 = 0x0031669c;  // v0 + 0x669c                            // 0x001c7f64: addiu $v0, $v0, 0x669c
    a1 = 0x28;                                                  // 0x001c7f68: addiu $a1, $zero, 0x28
    g_0031669c = s1;  // Global at 0x0031669c                   // 0x001c7f6c: sw $s1, 0($v0)
    a2 = 0x20;                                                  // 0x001c7f70: addiu $a2, $zero, 0x20
    func_001c75b0();  // 1c75b0                                 // 0x001c7f74: jal 0x1c75b0
    g_003166a0 = s0;  // Global at 0x003166a0                   // 0x001c7f78: sw $s0, 4($v0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c7f7c: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c7f80: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c7f84: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c7f88: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c7f8c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c7f90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7f94: lq $s0, 0($sp)
    return;                                                     // 0x001c7f98: jr $ra
    sp = sp + 0x30;                                             // 0x001c7f9c: addiu $sp, $sp, 0x30
}