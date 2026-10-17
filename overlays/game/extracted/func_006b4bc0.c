void func_006b4bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b4bc0: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x006b4bc4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b4bc8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b4bcc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b4bd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4bd4: sq $s0, 0($sp)
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x006b4bd8: lhu $v0, 0x37ba($at)
    if (v0 != 0) goto label_0x6b4bec;                           // 0x006b4bdc: bnez $v0, 0x6b4bec
    s0 = a1;                                                    // 0x006b4be0: move $s0, $a1
    goto label_0x6b4c88;                                        // 0x006b4be4: b 0x6b4c88
    v0 = -1;                                                    // 0x006b4be8: addiu $v0, $zero, -1
label_0x6b4bec:
    a0 = 0x74 << 16;                                            // 0x006b4bec: lui $a0, 0x74
    v1 = v0 & 0xffff;                                           // 0x006b4bf0: andi $v1, $v0, 0xffff
    a0 = 0x0073f100;  // a0 + -0xf00                            // 0x006b4bf4: addiu $a0, $a0, -0xf00
    goto label_0x6b4c14;                                        // 0x006b4bf8: b 0x6b4c14
    s2 = 0;                                                     // 0x006b4bfc: move $s2, $zero
label_0x6b4c00:
    if (v0 != v1) goto label_0x6b4c10;                          // 0x006b4c00: bne $v0, $v1, 0x6b4c10
    /* nop */                                                   // 0x006b4c04: nop 
    goto label_0x6b4c20;                                        // 0x006b4c08: b 0x6b4c20
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006b4c0c: lw $s2, 4($a0)
label_0x6b4c10:
    a0 = a0 + 8;                                                // 0x006b4c10: addiu $a0, $a0, 8
label_0x6b4c14:
    v0 = *(int32_t*)(a0);                                       // 0x006b4c14: lw $v0, 0($a0)
    if (v0 >= 0) goto label_0x6b4c00;                           // 0x006b4c18: bgez $v0, 0x6b4c00
    /* nop */                                                   // 0x006b4c1c: nop 
label_0x6b4c20:
    if (s2 != 0) goto label_0x6b4c30;                           // 0x006b4c20: bnez $s2, 0x6b4c30
    s1 = 0;                                                     // 0x006b4c24: move $s1, $zero
    goto label_0x6b4c88;                                        // 0x006b4c28: b 0x6b4c88
    v0 = -1;                                                    // 0x006b4c2c: addiu $v0, $zero, -1
label_0x6b4c30:
    goto label_0x6b4c7c;                                        // 0x006b4c30: b 0x6b4c7c
    v0 = *(int32_t*)(s2);                                       // 0x006b4c34: lw $v0, 0($s2)
label_0x6b4c38:
    a1 = 0;                                                     // 0x006b4c38: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006b4c3c: jal 0x107c70
    a2 = 8;                                                     // 0x006b4c40: addiu $a2, $zero, 8
    a1 = *(int32_t*)(s2);                                       // 0x006b4c44: lw $a1, 0($s2)
    a0 = sp + 0x48;                                             // 0x006b4c48: addiu $a0, $sp, 0x48
    func_0010b2a0();  // 10b2a0                                 // 0x006b4c4c: jal 0x10b2a0
    a2 = 5;                                                     // 0x006b4c50: addiu $a2, $zero, 5
    a0 = sp + 0x48;                                             // 0x006b4c54: addiu $a0, $sp, 0x48
    func_0010ab20();  // 10ab20                                 // 0x006b4c58: jal 0x10ab20
    a1 = s0;                                                    // 0x006b4c5c: move $a1, $s0
    if (v0 != 0) goto label_0x6b4c70;                           // 0x006b4c60: bnez $v0, 0x6b4c70
    /* nop */                                                   // 0x006b4c64: nop 
    goto label_0x6b4c88;                                        // 0x006b4c68: b 0x6b4c88
    v0 = s1;                                                    // 0x006b4c6c: move $v0, $s1
label_0x6b4c70:
    s2 = s2 + 8;                                                // 0x006b4c70: addiu $s2, $s2, 8
    s1 = s1 + 1;                                                // 0x006b4c74: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s2);                                       // 0x006b4c78: lw $v0, 0($s2)
label_0x6b4c7c:
    if (v0 != 0) goto label_0x6b4c38;                           // 0x006b4c7c: bnez $v0, 0x6b4c38
    a0 = sp + 0x48;                                             // 0x006b4c80: addiu $a0, $sp, 0x48
    v0 = -1;                                                    // 0x006b4c84: addiu $v0, $zero, -1
label_0x6b4c88:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b4c88: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b4c8c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b4c90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4c94: lq $s0, 0($sp)
    return;                                                     // 0x006b4c98: jr $ra
    sp = sp + 0x50;                                             // 0x006b4c9c: addiu $sp, $sp, 0x50
}