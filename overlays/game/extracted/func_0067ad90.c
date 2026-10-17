void func_0067ad90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ad90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ad94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067ad98: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067ad9c: lh $v1, 0xbf4($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0067ada0: lh $v0, 0x92($a0)
    v0 = v1 + v0;                                               // 0x0067ada4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x0067ada8: sh $v0, 0x10($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067adac: lh $v0, 0xbf4($a0)
    at = (v0 < 0x5000) ? 1 : 0;                                 // 0x0067adb0: slti $at, $v0, 0x5000
    if (at == 0) goto label_0x67adc8;                           // 0x0067adb4: beqz $at, 0x67adc8
    s0 = a0;                                                    // 0x0067adb8: move $s0, $a0
    at = (v0 < -0x4fff) ? 1 : 0;                                // 0x0067adbc: slti $at, $v0, -0x4fff
    if (at == 0) goto label_0x67adec;                           // 0x0067adc0: beqz $at, 0x67adec
    /* nop */                                                   // 0x0067adc4: nop 
label_0x67adc8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067adc8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067adcc: move $a0, $s0
    a1 = 0x40;                                                  // 0x0067add0: addiu $a1, $zero, 0x40
    a2 = 0;                                                     // 0x0067add4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067add8: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067addc: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ade0: sb $v0, 0xa($s0)
    goto label_0x67ae08;                                        // 0x0067ade4: b 0x67ae08
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0067ade8: sb $zero, 0xb36($s0)
label_0x67adec:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067adec: lbu $v0, 0xa($s0)
    a1 = 0x1c;                                                  // 0x0067adf0: addiu $a1, $zero, 0x1c
    a2 = 0;                                                     // 0x0067adf4: move $a2, $zero
    v0 = v0 + 3;                                                // 0x0067adf8: addiu $v0, $v0, 3
    func_00686670();  // 686670                                 // 0x0067adfc: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ae00: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0067ae04: sb $zero, 0xb36($s0)
label_0x67ae08:
    a0 = 1;                                                     // 0x0067ae08: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((s0) + 0x115);                             // 0x0067ae0c: lbu $a1, 0x115($s0)
    v1 = -0x21;                                                 // 0x0067ae10: addiu $v1, $zero, -0x21
    a1 = a1 & 0xfe;                                             // 0x0067ae14: andi $a1, $a1, 0xfe
    *(uint8_t*)((s0) + 0x115) = a1;                             // 0x0067ae18: sb $a1, 0x115($s0)
    *(uint8_t*)((s0) + 0xc55) = a0;                             // 0x0067ae1c: sb $a0, 0xc55($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067ae20: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x0067ae24: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067ae28: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ae2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067ae30: lq $s0, 0($sp)
    return;                                                     // 0x0067ae34: jr $ra
    sp = sp + 0x20;                                             // 0x0067ae38: addiu $sp, $sp, 0x20
}