void func_00177a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00177a50: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00177a54: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00177a58: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00177a5c: move $s0, $a0
    a0 = s0 + 0x18;                                             // 0x00177a60: addiu $a0, $s0, 0x18
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00177a64: sd $ra, 8($sp)
    func_00107c70();  // 107c70                                 // 0x00177a68: jal 0x107c70
    a2 = 0xf0;                                                  // 0x00177a6c: addiu $a2, $zero, 0xf0
    v0 = *(int32_t*)((s0) + 0x19c);                             // 0x00177a70: lw $v0, 0x19c($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x00177a74: sw $zero, 0x14($s0)
    v0 = v0 + 1;                                                // 0x00177a78: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x00177a7c: ld $ra, 8($sp)
    *(uint32_t*)((s0) + 0x19c) = v0;                            // 0x00177a80: sw $v0, 0x19c($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00177a84: ld $s0, 0($sp)
    return;                                                     // 0x00177a88: jr $ra
    sp = sp + 0x10;                                             // 0x00177a8c: addiu $sp, $sp, 0x10
}