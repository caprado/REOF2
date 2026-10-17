void func_00587b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00587b70: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00587b74: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00587b78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587b7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00587b80: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587b84: lw $a0, -0x5d74($gp)
    at = a0 + at;                                               // 0x00587b88: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587b8c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00587b90: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00587b94: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00587b98: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00587b9c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00587ba0: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00587ba4: addu $v0, $a0, $v0
    s0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00587ba8: lw $s0, 0x24e0($v0)
    if (s0 != 0) goto label_0x587bbc;                           // 0x00587bac: bnez $s0, 0x587bbc
    s1 = v0 + 0x24e0;                                           // 0x00587bb0: addiu $s1, $v0, 0x24e0
    goto label_0x587c68;                                        // 0x00587bb4: b 0x587c68
    v0 = -1;                                                    // 0x00587bb8: addiu $v0, $zero, -1
label_0x587bbc:
    func_00587940();  // 587940                                 // 0x00587bbc: jal 0x587940
    a0 = s1;                                                    // 0x00587bc0: move $a0, $s1
    if (v0 != 0) goto label_0x587bd8;                           // 0x00587bc4: bnez $v0, 0x587bd8
    a0 = s1;                                                    // 0x00587bc8: move $a0, $s1
    goto label_0x587c68;                                        // 0x00587bcc: b 0x587c68
    v0 = 0;                                                     // 0x00587bd0: move $v0, $zero
label_0x587bd4:
    a0 = s1;                                                    // 0x00587bd4: move $a0, $s1
label_0x587bd8:
    a1 = s0;                                                    // 0x00587bd8: move $a1, $s0
    func_005875f0();  // 5875f0                                 // 0x00587bdc: jal 0x5875f0
    a2 = v0;                                                    // 0x00587be0: move $a2, $v0
    if (v0 >= 0) goto label_0x587bf4;                           // 0x00587be4: bgez $v0, 0x587bf4
    a0 = 4;                                                     // 0x00587be8: addiu $a0, $zero, 4
    goto label_0x587c68;                                        // 0x00587bec: b 0x587c68
    v0 = -1;                                                    // 0x00587bf0: addiu $v0, $zero, -1
label_0x587bf4:
    func_00586aa0();  // 586aa0                                 // 0x00587bf4: jal 0x586aa0
    /* nop */                                                   // 0x00587bf8: nop 
    if (v0 >= 0) goto label_0x587c0c;                           // 0x00587bfc: bgez $v0, 0x587c0c
    /* nop */                                                   // 0x00587c00: nop 
    goto label_0x587c68;                                        // 0x00587c04: b 0x587c68
    v0 = -1;                                                    // 0x00587c08: addiu $v0, $zero, -1
label_0x587c0c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587c0c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587c10: lui $at, 1
    at = a0 + at;                                               // 0x00587c14: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587c18: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00587c1c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00587c20: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00587c24: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00587c28: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00587c2c: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00587c30: addu $v0, $a0, $v0
    s0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00587c34: lw $s0, 0x24e0($v0)
    if (s0 != 0) goto label_0x587c48;                           // 0x00587c38: bnez $s0, 0x587c48
    s1 = v0 + 0x24e0;                                           // 0x00587c3c: addiu $s1, $v0, 0x24e0
    goto label_0x587c68;                                        // 0x00587c40: b 0x587c68
    v0 = -1;                                                    // 0x00587c44: addiu $v0, $zero, -1
label_0x587c48:
    a0 = s1;                                                    // 0x00587c48: move $a0, $s1
    func_00587270();  // 587270                                 // 0x00587c4c: jal 0x587270
    a1 = s0;                                                    // 0x00587c50: move $a1, $s0
    func_00587940();  // 587940                                 // 0x00587c54: jal 0x587940
    a0 = s1;                                                    // 0x00587c58: move $a0, $s1
    if (v0 != 0) goto label_0x587bd4;                           // 0x00587c5c: bnez $v0, 0x587bd4
    /* nop */                                                   // 0x00587c60: nop 
    v0 = 0;                                                     // 0x00587c64: move $v0, $zero
label_0x587c68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00587c68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587c6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587c70: lq $s0, 0($sp)
    return;                                                     // 0x00587c74: jr $ra
    sp = sp + 0x30;                                             // 0x00587c78: addiu $sp, $sp, 0x30
}