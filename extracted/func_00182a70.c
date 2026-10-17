void func_00182a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x00182a70: move $a3, $a1
    v0 = -1;                                                    // 0x00182a74: addiu $v0, $zero, -1
    sp = sp + -0x90;                                            // 0x00182a78: addiu $sp, $sp, -0x90
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x00182a7c: slt $v0, $v0, $a3
    v1 = a3 + 0xff;                                             // 0x00182a80: addiu $v1, $a3, 0xff
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00182a84: sd $s2, 0x20($sp)
    if (v0 != 0) v1 = a3;                                       // 0x00182a88: movn $v1, $a3, $v0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00182a8c: sd $s3, 0x30($sp)
    s2 = v1 >> 8;                                               // 0x00182a90: sra $s2, $v1, 8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00182a94: sd $s1, 0x10($sp)
    s3 = a2;                                                    // 0x00182a98: move $s3, $a2
    v0 = s2 << 8;                                               // 0x00182a9c: sll $v0, $s2, 8
    s1 = a0;                                                    // 0x00182aa0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00182aa4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00182aa8: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x00182aac: sd $s7, 0x70($sp)
    s2 = a3 - v0;                                               // 0x00182ab0: subu $s2, $a3, $v0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00182ab4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00182ab8: sd $s5, 0x50($sp)
    func_001828c0();  // 1828c0                                 // 0x00182abc: jal 0x1828c0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00182ac0: sd $s4, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x00182ac4: lw $v1, 0($s3)
    s0 = v0;                                                    // 0x00182ac8: move $s0, $v0
    if (v1 != 0) goto label_0x182b5c;                           // 0x00182acc: bnez $v1, 0x182b5c
    v0 = 0;                                                     // 0x00182ad0: move $v0, $zero
    v0 = 0x898;                                                 // 0x00182ad4: addiu $v0, $zero, 0x898
    s7 = 0x27 << 16;                                            // 0x00182ad8: lui $s7, 0x27
    s4 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x00182adc: mult $s4, $s1, $v0
    s6 = 0x002772c8;  // s7 + 0x72c8                            // 0x00182ae0: addiu $s6, $s7, 0x72c8
    v0 = 0x00277ac8;  // s6 + 0x800                             // 0x00182ae4: addiu $v0, $s6, 0x800
    s5 = s4 + v0;                                               // 0x00182ae8: addu $s5, $s4, $v0
    v1 = *(int32_t*)(s5);                                       // 0x00182aec: lw $v1, 0($s5)
    if (v1 == s0) goto label_0x182b3c;                          // 0x00182af0: beq $v1, $s0, 0x182b3c
    v1 = 0x898;                                                 // 0x00182af4: addiu $v1, $zero, 0x898
    func_001829e0();  // 1829e0                                 // 0x00182af8: jal 0x1829e0
    a0 = s1;                                                    // 0x00182afc: move $a0, $s1
    if (v0 == 0) goto label_0x182b24;                           // 0x00182b00: beqz $v0, 0x182b24
    a1 = 0x002776c8;  // s6 + 0x400                             // 0x00182b04: addiu $a1, $s6, 0x400
    a0 = s1;                                                    // 0x00182b08: move $a0, $s1
    a1 = s4 + a1;                                               // 0x00182b0c: addu $a1, $s4, $a1
    a2 = s0;                                                    // 0x00182b10: move $a2, $s0
    func_00186dc8();  // 186dc8                                 // 0x00182b14: jal 0x186dc8
    a3 = 1;                                                     // 0x00182b18: addiu $a3, $zero, 1
    if (v0 != 0) { *(uint32_t*)(s5) = s0; goto label_0x182b38; }  // 0x00182b1c: bnezl $v0, 0x182b38
    /* (delay slot executed only when the branch above is taken) */  // 0x00182b20: sw $s0, 0($s5)
label_0x182b24:
    v1 = 0x8101 << 16;                                          // 0x00182b24: lui $v1, 0x8101
    v0 = 0;                                                     // 0x00182b28: move $v0, $zero
    v1 = 0x8101006f;  // v1 | 0x6f                              // 0x00182b2c: ori $v1, $v1, 0x6f
    goto label_0x182b5c;                                        // 0x00182b30: b 0x182b5c
    *(uint32_t*)(s3) = v1;                                      // 0x00182b34: sw $v1, 0($s3)
label_0x182b38:
    v1 = 0x898;                                                 // 0x00182b38: addiu $v1, $zero, 0x898
label_0x182b3c:
    a0 = s2 << 2;                                               // 0x00182b3c: sll $a0, $s2, 2
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x00182b40: mult $v1, $s1, $v1
    v0 = 0x002772c8;  // s7 + 0x72c8                            // 0x00182b44: addiu $v0, $s7, 0x72c8
    a0 = a0 + v1;                                               // 0x00182b48: addu $a0, $a0, $v1
    v0 = v0 + a0;                                               // 0x00182b4c: addu $v0, $v0, $a0
    s0 = *(int32_t*)((v0) + 0x400);                             // 0x00182b50: lw $s0, 0x400($v0)
    *(uint32_t*)(s3) = 0;                                       // 0x00182b54: sw $zero, 0($s3)
    v0 = s0;                                                    // 0x00182b58: move $v0, $s0
label_0x182b5c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00182b5c: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x00182b60: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00182b64: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00182b68: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00182b6c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00182b70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00182b74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00182b78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00182b7c: ld $s0, 0($sp)
    return;                                                     // 0x00182b80: jr $ra
    sp = sp + 0x90;                                             // 0x00182b84: addiu $sp, $sp, 0x90
}