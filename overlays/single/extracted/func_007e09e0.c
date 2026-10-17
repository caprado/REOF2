void func_007e09e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e09e0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007e09e4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e09e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e09ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e09f0: lbu $v1, 0x101b($a0)
    a1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e09f4: lw $a1, 0x1084($a0)
    if (v1 == v0) goto label_0x7e0a58;                          // 0x007e09f8: beq $v1, $v0, 0x7e0a58
    s0 = a0;                                                    // 0x007e09fc: move $s0, $a0
    v0 = 1;                                                     // 0x007e0a00: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e0a38;                          // 0x007e0a04: beq $v1, $v0, 0x7e0a38
    /* nop */                                                   // 0x007e0a08: nop 
    if (v1 == 0) goto label_0x7e0a1c;                           // 0x007e0a0c: beqz $v1, 0x7e0a1c
    /* nop */                                                   // 0x007e0a10: nop 
    goto label_0x7e0a70;                                        // 0x007e0a14: b 0x7e0a70
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0a18: lbu $v1, 0x101b($s0)
label_0x7e0a1c:
    v0 = *(int8_t*)(a1);                                        // 0x007e0a1c: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x7e0a34;                           // 0x007e0a20: bnez $v0, 0x7e0a34
    v0 = v1 + 1;                                                // 0x007e0a24: addiu $v0, $v1, 1
    v0 = 0xff;                                                  // 0x007e0a28: addiu $v0, $zero, 0xff
    goto label_0x7e0a6c;                                        // 0x007e0a2c: b 0x7e0a6c
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0a30: sb $v0, 0x101b($s0)
label_0x7e0a34:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0a34: sb $v0, 0x101b($s0)
label_0x7e0a38:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0a38: lbu $v0, 0x101b($s0)
    a0 = s0;                                                    // 0x007e0a3c: move $a0, $s0
    a1 = 5;                                                     // 0x007e0a40: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x007e0a44: addiu $v0, $v0, 1
    func_007e2180();  // 7e2180                                 // 0x007e0a48: jal 0x7e2180
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0a4c: sb $v0, 0x101b($s0)
    goto label_0x7e0a6c;                                        // 0x007e0a50: b 0x7e0a6c
    /* nop */                                                   // 0x007e0a54: nop 
label_0x7e0a58:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e0a58: lw $v0, 0x1064($s0)
    v0 = v0 & 4;                                                // 0x007e0a5c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e0a6c;                           // 0x007e0a60: beqz $v0, 0x7e0a6c
    v0 = 0xff;                                                  // 0x007e0a64: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0a68: sb $v0, 0x101b($s0)
label_0x7e0a6c:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0a6c: lbu $v1, 0x101b($s0)
label_0x7e0a70:
    v0 = 0xff;                                                  // 0x007e0a70: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e0a88;                          // 0x007e0a74: beq $v1, $v0, 0x7e0a88
    /* nop */                                                   // 0x007e0a78: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0a7c: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e0a90;                           // 0x007e0a80: bnez $v0, 0x7e0a90
    v0 = 0;                                                     // 0x007e0a84: move $v0, $zero
label_0x7e0a88:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0a88: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0a8c: addiu $v0, $zero, 1
label_0x7e0a90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0a90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0a94: lq $s0, 0($sp)
    return;                                                     // 0x007e0a98: jr $ra
    sp = sp + 0x20;                                             // 0x007e0a9c: addiu $sp, $sp, 0x20
}