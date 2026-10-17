void func_007e0e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0e10: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0e14: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0e18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e0e1c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0e20: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0e50;                          // 0x007e0e24: beq $v1, $v0, 0x7e0e50
    s0 = a0;                                                    // 0x007e0e28: move $s0, $a0
    if (v1 == 0) goto label_0x7e0e3c;                           // 0x007e0e2c: beqz $v1, 0x7e0e3c
    v0 = v1 + 1;                                                // 0x007e0e30: addiu $v0, $v1, 1
    goto label_0x7e0e6c;                                        // 0x007e0e34: b 0x7e0e6c
    v0 = 0xff;                                                  // 0x007e0e38: addiu $v0, $zero, 0xff
label_0x7e0e3c:
    a1 = 2;                                                     // 0x007e0e3c: addiu $a1, $zero, 2
    func_007da650();  // 7da650                                 // 0x007e0e40: jal 0x7da650
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0e44: sb $v0, 0x101b($s0)
    goto label_0x7e0e74;                                        // 0x007e0e48: b 0x7e0e74
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0e4c: lbu $v1, 0x101b($s0)
label_0x7e0e50:
    func_007e2710();  // 7e2710                                 // 0x007e0e50: jal 0x7e2710
    a1 = 0;                                                     // 0x007e0e54: move $a1, $zero
    if (v0 == 0) goto label_0x7e0e70;                           // 0x007e0e58: beqz $v0, 0x7e0e70
    /* nop */                                                   // 0x007e0e5c: nop 
    v0 = 0xff;                                                  // 0x007e0e60: addiu $v0, $zero, 0xff
    goto label_0x7e0e70;                                        // 0x007e0e64: b 0x7e0e70
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0e68: sb $v0, 0x101b($s0)
label_0x7e0e6c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0e6c: sb $v0, 0x101b($s0)
label_0x7e0e70:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0e70: lbu $v1, 0x101b($s0)
label_0x7e0e74:
    v0 = 0xff;                                                  // 0x007e0e74: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e0e88;                          // 0x007e0e78: bne $v1, $v0, 0x7e0e88
    v0 = 0;                                                     // 0x007e0e7c: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0e80: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0e84: addiu $v0, $zero, 1
label_0x7e0e88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0e88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0e8c: lq $s0, 0($sp)
    return;                                                     // 0x007e0e90: jr $ra
    sp = sp + 0x20;                                             // 0x007e0e94: addiu $sp, $sp, 0x20
}