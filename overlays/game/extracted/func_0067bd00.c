void func_0067bd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067bd00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bd04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067bd08: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067bd0c: lh $v1, 0xbf4($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0067bd10: lh $v0, 0x92($a0)
    v0 = v1 + v0;                                               // 0x0067bd14: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x0067bd18: sh $v0, 0x10($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067bd1c: lh $v0, 0xbf4($a0)
    at = (v0 < 0x5000) ? 1 : 0;                                 // 0x0067bd20: slti $at, $v0, 0x5000
    if (at == 0) goto label_0x67bd38;                           // 0x0067bd24: beqz $at, 0x67bd38
    s0 = a0;                                                    // 0x0067bd28: move $s0, $a0
    at = (v0 < -0x4fff) ? 1 : 0;                                // 0x0067bd2c: slti $at, $v0, -0x4fff
    if (at == 0) goto label_0x67bd5c;                           // 0x0067bd30: beqz $at, 0x67bd5c
    /* nop */                                                   // 0x0067bd34: nop 
label_0x67bd38:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067bd38: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067bd3c: move $a0, $s0
    a1 = 0x40;                                                  // 0x0067bd40: addiu $a1, $zero, 0x40
    a2 = 0;                                                     // 0x0067bd44: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067bd48: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067bd4c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067bd50: sb $v0, 0xa($s0)
    goto label_0x67bd78;                                        // 0x0067bd54: b 0x67bd78
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067bd58: lbu $a0, 0x115($s0)
label_0x67bd5c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067bd5c: lbu $v0, 0xa($s0)
    a1 = 0x1a;                                                  // 0x0067bd60: addiu $a1, $zero, 0x1a
    a2 = 0;                                                     // 0x0067bd64: move $a2, $zero
    v0 = v0 + 3;                                                // 0x0067bd68: addiu $v0, $v0, 3
    func_00686670();  // 686670                                 // 0x0067bd6c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067bd70: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067bd74: lbu $a0, 0x115($s0)
label_0x67bd78:
    v1 = -0x21;                                                 // 0x0067bd78: addiu $v1, $zero, -0x21
    a0 = a0 & 0xfe;                                             // 0x0067bd7c: andi $a0, $a0, 0xfe
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0067bd80: sb $a0, 0x115($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067bd84: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x0067bd88: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067bd8c: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067bd90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bd94: lq $s0, 0($sp)
    return;                                                     // 0x0067bd98: jr $ra
    sp = sp + 0x20;                                             // 0x0067bd9c: addiu $sp, $sp, 0x20
}