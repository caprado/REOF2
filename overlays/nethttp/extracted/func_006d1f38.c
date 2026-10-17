void func_006d1f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d1f38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d1f3c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1f40: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d1f44: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1f48: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d1f4c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d1f50: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d1f54: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d1f58: sd $ra, 0x40($sp)
    func_006cd050();  // 6cd050                                 // 0x006d1f5c: jal 0x6cd050
    s0 = a0;                                                    // 0x006d1f60: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x006d1f64: lw $v0, 0x2c($v0)
    if (v0 != 0) goto label_0x6d1f90;                           // 0x006d1f68: bnez $v0, 0x6d1f90
    a0 = s0;                                                    // 0x006d1f6c: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d1f70: addiu $a0, $zero, 0xa
    a1 = 0x6a;                                                  // 0x006d1f74: addiu $a1, $zero, 0x6a
    a2 = 0xe;                                                   // 0x006d1f78: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1f7c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d1f80: jal 0x6d3230
    t0 = 0;                                                     // 0x006d1f84: move $t0, $zero
    goto label_0x6d1fa0;                                        // 0x006d1f88: b 0x6d1fa0
    v0 = -1;                                                    // 0x006d1f8c: addiu $v0, $zero, -1
label_0x6d1f90:
    a1 = s1;                                                    // 0x006d1f90: move $a1, $s1
    a2 = s2;                                                    // 0x006d1f94: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d1f98: jalr $v0
    a3 = s3;                                                    // 0x006d1f9c: move $a3, $s3
label_0x6d1fa0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d1fa0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d1fa4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1fa8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1fac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1fb0: ld $s0, 0($sp)
    return;                                                     // 0x006d1fb4: jr $ra
    sp = sp + 0x50;                                             // 0x006d1fb8: addiu $sp, $sp, 0x50
}