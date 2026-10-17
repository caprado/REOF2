void func_0017cb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017cb60: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x0017cb64: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0017cb68: sd $s0, 0($sp)
    s0 = 0x21 << 16;                                            // 0x0017cb6c: lui $s0, 0x21
    s0 = 0x002158a0;  // s0 + 0x58a0                            // 0x0017cb70: addiu $s0, $s0, 0x58a0
    a2 = 0x4a8;                                                 // 0x0017cb74: addiu $a2, $zero, 0x4a8
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0017cb78: sd $ra, 8($sp)
    func_00107c70();  // 107c70                                 // 0x0017cb7c: jal 0x107c70
    a0 = s0;                                                    // 0x0017cb80: move $a0, $s0
    v1 = 8;                                                     // 0x0017cb84: addiu $v1, $zero, 8
    g_002158a4 = v1;  // Global at 0x002158a4                   // 0x0017cb88: sw $v1, 4($s0)
    func_0017cec8();  // 17cec8                                 // 0x0017cb8c: jal 0x17cec8
    a0 = 1;                                                     // 0x0017cb90: addiu $a0, $zero, 1
    func_00148e88();  // 148e88                                 // 0x0017cb94: jal 0x148e88
    /* nop */                                                   // 0x0017cb98: nop 
    s0 = *(int64_t*)(sp);                                       // 0x0017cb9c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0017cba0: ld $ra, 8($sp)
    return func_00148f20();  // Tail call                       // 0x0017cba4: j 0x148f20
    sp = sp + 0x10;                                             // 0x0017cba8: addiu $sp, $sp, 0x10
}