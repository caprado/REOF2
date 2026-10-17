void func_00601d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601d80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601d84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00601d88: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xbb4);                             // 0x00601d8c: lbu $v0, 0xbb4($a0)
    if (v0 == 0) goto label_0x601de8;                           // 0x00601d90: beqz $v0, 0x601de8
    s0 = a0;                                                    // 0x00601d94: move $s0, $a0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00601d98: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x601dac;                           // 0x00601d9c: beqz $v0, 0x601dac
    /* nop */                                                   // 0x00601da0: nop 
    v0 = v0 + -1;                                               // 0x00601da4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00601da8: sh $v0, 0x12($s0)
label_0x601dac:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00601dac: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x601de0;                           // 0x00601db0: bnez $v0, 0x601de0
    v0 = 0;                                                     // 0x00601db4: move $v0, $zero
    v1 = 1;                                                     // 0x00601db8: addiu $v1, $zero, 1
    v0 = 0x6e;                                                  // 0x00601dbc: addiu $v0, $zero, 0x6e
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00601dc0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00601dc4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00601dc8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00601dcc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00601dd0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00601dd4: sb $zero, 0xb($s0)
    goto label_0x601e48;                                        // 0x00601dd8: b 0x601e48
    v0 = 1;                                                     // 0x00601ddc: addiu $v0, $zero, 1
label_0x601de0:
    goto label_0x601e4c;                                        // 0x00601de0: b 0x601e4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601de4: ld $ra, 0x10($sp)
label_0x601de8:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00601de8: lw $v0, 0xf88($s0)
    if (v0 == 0) goto label_0x601e10;                           // 0x00601dec: beqz $v0, 0x601e10
    v0 = 1;                                                     // 0x00601df0: addiu $v0, $zero, 1
    v0 = 5;                                                     // 0x00601df4: addiu $v0, $zero, 5
    a1 = 0;                                                     // 0x00601df8: move $a1, $zero
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00601dfc: sb $v0, 0xd14($s0)
    func_001b85b0();  // 1b85b0                                 // 0x00601e00: jal 0x1b85b0
    a2 = 0;                                                     // 0x00601e04: move $a2, $zero
    goto label_0x601e18;                                        // 0x00601e08: b 0x601e18
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00601e0c: lw $v0, 0xf88($s0)
label_0x601e10:
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00601e10: sb $v0, 0xd14($s0)
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00601e14: lw $v0, 0xf88($s0)
label_0x601e18:
    v0 = v0 & 0x20;                                             // 0x00601e18: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x601e48;                           // 0x00601e1c: beqz $v0, 0x601e48
    v0 = 0;                                                     // 0x00601e20: move $v0, $zero
    v1 = 1;                                                     // 0x00601e24: addiu $v1, $zero, 1
    v0 = 0x6e;                                                  // 0x00601e28: addiu $v0, $zero, 0x6e
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00601e2c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00601e30: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00601e34: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00601e38: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00601e3c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00601e40: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00601e44: addiu $v0, $zero, 1
label_0x601e48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601e48: ld $ra, 0x10($sp)
label_0x601e4c:
    s0 = *(vec128_t*)(sp);                                      // 0x00601e4c: lq $s0, 0($sp)
    return;                                                     // 0x00601e50: jr $ra
    sp = sp + 0x20;                                             // 0x00601e54: addiu $sp, $sp, 0x20
}