void func_00147b38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00147b38: addiu $sp, $sp, -0x20
    v0 = a0;                                                    // 0x00147b3c: move $v0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00147b40: sd $ra, 0x10($sp)
    v1 = -1;                                                    // 0x00147b44: addiu $v1, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x00147b48: sd $s0, 0($sp)
    s0 = *(int32_t*)((v0) + 0x40);                              // 0x00147b4c: lw $s0, 0x40($v0)
    *(uint32_t*)((s0) + 0x10a0) = 0;                            // 0x00147b50: sw $zero, 0x10a0($s0)
    a0 = s0;                                                    // 0x00147b54: move $a0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x00147b58: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x00147b5c: sw $zero, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00147b60: sw $zero, 8($s0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00147b64: sw $zero, 8($v0)
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00147b68: sw $zero, 0xc4($s0)
    func_00148420();  // 148420                                 // 0x00147b6c: jal 0x148420
    *(uint32_t*)((s0) + 0x98) = v1;                             // 0x00147b70: sw $v1, 0x98($s0)
    *(uint32_t*)((s0) + 0x130) = 0;                             // 0x00147b74: sw $zero, 0x130($s0)
    func_00148330();  // 148330                                 // 0x00147b78: jal 0x148330
    a0 = s0;                                                    // 0x00147b7c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00147b80: ld $ra, 0x10($sp)
    v0 = 1;                                                     // 0x00147b84: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x00147b88: ld $s0, 0($sp)
    return;                                                     // 0x00147b8c: jr $ra
    sp = sp + 0x20;                                             // 0x00147b90: addiu $sp, $sp, 0x20
}