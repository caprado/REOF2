void func_006b3bf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3bf8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b3bfc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b3c00: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006b3c04: move $s1, $a0
    s0 = a1;                                                    // 0x006b3c08: move $s0, $a1
    if (s0 != 0) goto label_0x6b3c1c;                           // 0x006b3c0c: bnez $s0, 0x6b3c1c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3c10: sd $ra, 0x20($sp)
    goto label_0x6b3c88;                                        // 0x006b3c14: b 0x6b3c88
    v0 = 0;                                                     // 0x006b3c18: move $v0, $zero
label_0x6b3c1c:
    func_0010ae00();  // 10ae00                                 // 0x006b3c1c: jal 0x10ae00
    a0 = s0;                                                    // 0x006b3c20: move $a0, $s0
    t1 = v0;                                                    // 0x006b3c24: move $t1, $v0
    if (t1 == 0) goto label_0x6b3c88;                           // 0x006b3c28: beqz $t1, 0x6b3c88
    v0 = 0;                                                     // 0x006b3c2c: move $v0, $zero
    t2 = 0x22 << 16;                                            // 0x006b3c30: lui $t2, 0x22
    /* nop */                                                   // 0x006b3c34: nop 
label_0x6b3c38:
    t0 = *(int8_t*)(s1);                                        // 0x006b3c38: lb $t0, 0($s1)
    v0 = t2 + -0x17;                                            // 0x006b3c3c: addiu $v0, $t2, -0x17
    a3 = *(int8_t*)(s0);                                        // 0x006b3c40: lb $a3, 0($s0)
    a1 = t0 + v0;                                               // 0x006b3c44: addu $a1, $t0, $v0
    a2 = t0 + -0x20;                                            // 0x006b3c48: addiu $a2, $t0, -0x20
    v0 = a3 + v0;                                               // 0x006b3c4c: addu $v0, $a3, $v0
    v1 = *(uint8_t*)(a1);                                       // 0x006b3c50: lbu $v1, 0($a1)
    a0 = *(uint8_t*)(v0);                                       // 0x006b3c54: lbu $a0, 0($v0)
    a1 = a3 + -0x20;                                            // 0x006b3c58: addiu $a1, $a3, -0x20
    v1 = v1 & 2;                                                // 0x006b3c5c: andi $v1, $v1, 2
    a0 = a0 & 2;                                                // 0x006b3c60: andi $a0, $a0, 2
    if (v1 == 0) a2 = t0;                                       // 0x006b3c64: movz $a2, $t0, $v1
    if (a0 == 0) a1 = a3;                                       // 0x006b3c68: movz $a1, $a3, $a0
    v0 = a2 - a1;                                               // 0x006b3c6c: subu $v0, $a2, $a1
    if (v0 != 0) goto label_0x6b3c88;                           // 0x006b3c70: bnez $v0, 0x6b3c88
    s1 = s1 + 1;                                                // 0x006b3c74: addiu $s1, $s1, 1
    t1 = t1 + -1;                                               // 0x006b3c78: addiu $t1, $t1, -1
    if (t1 != 0) goto label_0x6b3c38;                           // 0x006b3c7c: bnez $t1, 0x6b3c38
    s0 = s0 + 1;                                                // 0x006b3c80: addiu $s0, $s0, 1
    v0 = 0;                                                     // 0x006b3c84: move $v0, $zero
label_0x6b3c88:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b3c88: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b3c8c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3c90: ld $s0, 0($sp)
    return;                                                     // 0x006b3c94: jr $ra
    sp = sp + 0x30;                                             // 0x006b3c98: addiu $sp, $sp, 0x30
}