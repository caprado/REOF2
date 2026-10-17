void func_006b3f58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3f58: addiu $sp, $sp, -0x30
    v0 = 0x6b << 16;                                            // 0x006b3f5c: lui $v0, 0x6b
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3f60: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b3f64: move $s1, $a1
    a1 = 0x006b4378;  // v0 + 0x4378                            // 0x006b3f68: addiu $a1, $v0, 0x4378
    *(uint64_t*)(sp) = s0;                                      // 0x006b3f6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b3f70: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b3f74: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b3f78: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006b3f7c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3f80: sd $ra, 0x20($sp)
    func_006bc740();  // 6bc740                                 // 0x006b3f84: jal 0x6bc740
    s0 = a3;                                                    // 0x006b3f88: move $s0, $a3
    a1 = s1;                                                    // 0x006b3f8c: move $a1, $s1
    a3 = s0;                                                    // 0x006b3f90: move $a3, $s0
    if (v0 != 0) goto label_0x6b3ffc;                           // 0x006b3f94: bnez $v0, 0x6b3ffc
    a2 = s3;                                                    // 0x006b3f98: move $a2, $s3
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b3f9c: lw $v0, 0x28($s2)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006b3fa0: sw $zero, 8($v0)
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x006b3fa4: lw $a0, 0x28($s2)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006b3fa8: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b3fac: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006b3fb0: jalr $v0
    /* nop */                                                   // 0x006b3fb4: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b4000; } // 0x006b3fb8: bnezl $v0, 0x6b4000
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3fbc: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b3fc0: lw $v0, 0x28($s2)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006b3fc4: lw $v0, 8($v0)
    if (v0 == 0) goto label_0x6b3fec;                           // 0x006b3fc8: beqz $v0, 0x6b3fec
    t0 = s3;                                                    // 0x006b3fcc: move $t0, $s3
    a3 = *(int32_t*)(v0);                                       // 0x006b3fd0: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006b3fd4: lw $a1, 4($v0)
    a0 = s2;                                                    // 0x006b3fd8: move $a0, $s2
    func_006c3728();  // 6c3728                                 // 0x006b3fdc: jal 0x6c3728
    a2 = 1;                                                     // 0x006b3fe0: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x6b4000;                           // 0x006b3fe4: bnez $v0, 0x6b4000
    s0 = *(int64_t*)(sp);                                       // 0x006b3fe8: ld $s0, 0($sp)
label_0x6b3fec:
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x006b3fec: lw $v1, 0x2c($s2)
    v0 = 0;                                                     // 0x006b3ff0: move $v0, $zero
    v1 = v1 | 1;                                                // 0x006b3ff4: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x006b3ff8: sw $v1, 0x2c($s2)
label_0x6b3ffc:
    s0 = *(int64_t*)(sp);                                       // 0x006b3ffc: ld $s0, 0($sp)
label_0x6b4000:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4000: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b4004: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b4008: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b400c: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4010: jr $ra
    sp = sp + 0x30;                                             // 0x006b4014: addiu $sp, $sp, 0x30
}