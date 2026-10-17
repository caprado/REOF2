void func_00700e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00700e18: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00700e1c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700e20: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00700e24: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00700e28: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x00700e2c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700e30: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x700e44;                           // 0x00700e34: bnez $s1, 0x700e44
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700e38: sd $s0, 0x10($sp)
    goto label_0x700ec0;                                        // 0x00700e3c: b 0x700ec0
    v0 = 0;                                                     // 0x00700e40: move $v0, $zero
label_0x700e44:
    a0 = *(int32_t*)(s1);                                       // 0x00700e44: lw $a0, 0($s1)
    func_006fe540();  // 6fe540                                 // 0x00700e48: jal 0x6fe540
    a1 = 0;                                                     // 0x00700e4c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700e50: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x00700e54: move $s0, $v0
    func_006c01a8();  // 6c01a8                                 // 0x00700e58: jal 0x6c01a8
    a1 = 0;                                                     // 0x00700e5c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x00700e60: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x00700e64: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00700e68: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x00700e6c: jal 0x6bf418
    a2 = 0x10;                                                  // 0x00700e70: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x700ec0;                           // 0x00700e74: beqz $s2, 0x700ec0
    s3 = v0;                                                    // 0x00700e78: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x00700e7c: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x00700e80: move $a2, $s0
    a0 = sp;                                                    // 0x00700e84: move $a0, $sp
    a1 = 1;                                                     // 0x00700e88: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x00700e8c: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x00700e90: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x00700e94: jal 0x6bf270
    t0 = 0;                                                     // 0x00700e98: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x00700e9c: lw $a0, 0($s1)
    func_006fe540();  // 6fe540                                 // 0x00700ea0: jal 0x6fe540
    a1 = sp;                                                    // 0x00700ea4: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700ea8: lw $a0, 4($s1)
    func_006c01a8();  // 6c01a8                                 // 0x00700eac: jal 0x6c01a8
    a1 = sp;                                                    // 0x00700eb0: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x00700eb4: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00700eb8: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x00700ebc: sw $v1, 0($s2)
label_0x700ec0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00700ec0: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00700ec4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00700ec8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700ecc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700ed0: ld $s0, 0x10($sp)
    return;                                                     // 0x00700ed4: jr $ra
    sp = sp + 0x60;                                             // 0x00700ed8: addiu $sp, $sp, 0x60
}