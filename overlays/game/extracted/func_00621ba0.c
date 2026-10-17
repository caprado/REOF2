void func_00621ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00621ba0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00621ba4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00621ba8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00621bac: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x621bd0;                           // 0x00621bb0: bnez $v0, 0x621bd0
    s0 = a0;                                                    // 0x00621bb4: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00621bb8: jal 0x623710
    /* nop */                                                   // 0x00621bbc: nop 
    if (v0 == 0) goto label_0x621bd0;                           // 0x00621bc0: beqz $v0, 0x621bd0
    /* nop */                                                   // 0x00621bc4: nop 
    goto label_0x621d38;                                        // 0x00621bc8: b 0x621d38
    v0 = 1;                                                     // 0x00621bcc: addiu $v0, $zero, 1
label_0x621bd0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621bd0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621bf4;                           // 0x00621bd4: bnez $v0, 0x621bf4
    a0 = s0;                                                    // 0x00621bd8: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00621bdc: jal 0x623720
    /* nop */                                                   // 0x00621be0: nop 
    if (v0 == 0) goto label_0x621bf4;                           // 0x00621be4: beqz $v0, 0x621bf4
    /* nop */                                                   // 0x00621be8: nop 
    goto label_0x621d38;                                        // 0x00621bec: b 0x621d38
    v0 = 1;                                                     // 0x00621bf0: addiu $v0, $zero, 1
label_0x621bf4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621bf4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621c18;                           // 0x00621bf8: bnez $v0, 0x621c18
    a0 = s0;                                                    // 0x00621bfc: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621c00: jal 0x624330
    /* nop */                                                   // 0x00621c04: nop 
    if (v0 == 0) goto label_0x621c18;                           // 0x00621c08: beqz $v0, 0x621c18
    /* nop */                                                   // 0x00621c0c: nop 
    goto label_0x621d38;                                        // 0x00621c10: b 0x621d38
    v0 = 1;                                                     // 0x00621c14: addiu $v0, $zero, 1
label_0x621c18:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621c18: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621c3c;                           // 0x00621c1c: bnez $v0, 0x621c3c
    a0 = s0;                                                    // 0x00621c20: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00621c24: jal 0x623e60
    /* nop */                                                   // 0x00621c28: nop 
    if (v0 == 0) goto label_0x621c3c;                           // 0x00621c2c: beqz $v0, 0x621c3c
    /* nop */                                                   // 0x00621c30: nop 
    goto label_0x621d38;                                        // 0x00621c34: b 0x621d38
    v0 = 1;                                                     // 0x00621c38: addiu $v0, $zero, 1
label_0x621c3c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00621c3c: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00621c40: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x621c80;                           // 0x00621c44: bnez $v0, 0x621c80
    /* nop */                                                   // 0x00621c48: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00621c4c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00621c50: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x621c80;                           // 0x00621c54: beqz $v0, 0x621c80
    v1 = 1;                                                     // 0x00621c58: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00621c5c: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621c60: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621c64: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621c68: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621c6c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621c70: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621c74: sb $zero, 0xb($s0)
    goto label_0x621d38;                                        // 0x00621c78: b 0x621d38
    v0 = 1;                                                     // 0x00621c7c: addiu $v0, $zero, 1
label_0x621c80:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621c80: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621ca4;                           // 0x00621c84: bnez $v0, 0x621ca4
    a0 = s0;                                                    // 0x00621c88: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00621c8c: jal 0x622a70
    a1 = 1;                                                     // 0x00621c90: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621ca4;                           // 0x00621c94: beqz $v0, 0x621ca4
    /* nop */                                                   // 0x00621c98: nop 
    goto label_0x621d38;                                        // 0x00621c9c: b 0x621d38
    v0 = 1;                                                     // 0x00621ca0: addiu $v0, $zero, 1
label_0x621ca4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621ca4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621cc8;                           // 0x00621ca8: bnez $v0, 0x621cc8
    a0 = s0;                                                    // 0x00621cac: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00621cb0: jal 0x622b10
    a1 = 1;                                                     // 0x00621cb4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621cc8;                           // 0x00621cb8: beqz $v0, 0x621cc8
    /* nop */                                                   // 0x00621cbc: nop 
    goto label_0x621d38;                                        // 0x00621cc0: b 0x621d38
    v0 = 1;                                                     // 0x00621cc4: addiu $v0, $zero, 1
label_0x621cc8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621cc8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621cec;                           // 0x00621ccc: bnez $v0, 0x621cec
    a0 = s0;                                                    // 0x00621cd0: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00621cd4: jal 0x622be0
    a1 = 1;                                                     // 0x00621cd8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621cec;                           // 0x00621cdc: beqz $v0, 0x621cec
    /* nop */                                                   // 0x00621ce0: nop 
    goto label_0x621d38;                                        // 0x00621ce4: b 0x621d38
    v0 = 1;                                                     // 0x00621ce8: addiu $v0, $zero, 1
label_0x621cec:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621cec: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00621cf0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x621d38;                           // 0x00621cf4: bnez $v0, 0x621d38
    v0 = 0;                                                     // 0x00621cf8: move $v0, $zero
    a0 = s0;                                                    // 0x00621cfc: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x00621d00: jal 0x6232b0
    a1 = 1;                                                     // 0x00621d04: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621d18;                           // 0x00621d08: beqz $v0, 0x621d18
    v1 = 1;                                                     // 0x00621d0c: addiu $v1, $zero, 1
    goto label_0x621d38;                                        // 0x00621d10: b 0x621d38
    v0 = 1;                                                     // 0x00621d14: addiu $v0, $zero, 1
label_0x621d18:
    v0 = 0x4a;                                                  // 0x00621d18: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621d1c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621d20: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621d24: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621d28: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621d2c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621d30: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00621d34: addiu $v0, $zero, 1
label_0x621d38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621d38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621d3c: lq $s0, 0($sp)
    return;                                                     // 0x00621d40: jr $ra
    sp = sp + 0x20;                                             // 0x00621d44: addiu $sp, $sp, 0x20
}