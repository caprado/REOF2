void func_007e0aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0aa0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007e0aa4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0aa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e0aac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0ab0: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0b74;                          // 0x007e0ab4: beq $v1, $v0, 0x7e0b74
    s0 = a0;                                                    // 0x007e0ab8: move $s0, $a0
    v0 = 1;                                                     // 0x007e0abc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e0adc;                          // 0x007e0ac0: beq $v1, $v0, 0x7e0adc
    /* nop */                                                   // 0x007e0ac4: nop 
    if (v1 == 0) goto label_0x7e0ad8;                           // 0x007e0ac8: beqz $v1, 0x7e0ad8
    v0 = v1 + 1;                                                // 0x007e0acc: addiu $v0, $v1, 1
    goto label_0x7e0b8c;                                        // 0x007e0ad0: b 0x7e0b8c
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0ad4: lbu $v1, 0x101b($s0)
label_0x7e0ad8:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0ad8: sb $v0, 0x101b($s0)
label_0x7e0adc:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0adc: lbu $v0, 0x101b($s0)
    a0 = 1;                                                     // 0x007e0ae0: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x007e0ae4: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e0ae8: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0aec: sb $v0, 0x101b($s0)
    v1 = v0 & 0xffff;                                           // 0x007e0af0: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x007e0af4: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e0af8: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e0afc: nop 
    /* nop */                                                   // 0x007e0b00: nop 
    v1 = hi;                                                    // 0x007e0b04: mfhi $v1
    v0 = 0x72 << 16;                                            // 0x007e0b08: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e0b0c: addiu $v0, $v0, 0x6f90
    v1 = v1 + 1;                                                // 0x007e0b10: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0b14: sh $v1, 0x105e($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e0b18: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e0b1c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e0b20: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e0b24: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0b28: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e0b2c: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e0b30: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e0b4c;                           // 0x007e0b34: beqz $v0, 0x7e0b4c
    at = 0x31 << 16;                                            // 0x007e0b38: lui $at, 0x31
    v1 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e0b3c: lhu $v1, 0x105e($s0)
    v0 = v1 << 2;                                               // 0x007e0b40: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0b44: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e0b48: sh $v0, 0x105e($s0)
label_0x7e0b4c:
    v1 = 0x5a;                                                  // 0x007e0b4c: addiu $v1, $zero, 0x5a
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007e0b50: lbu $a2, 0x37ac($at)
    v0 = 0xb4;                                                  // 0x007e0b54: addiu $v0, $zero, 0xb4
    a0 = s0;                                                    // 0x007e0b58: move $a0, $s0
    a1 = 7;                                                     // 0x007e0b5c: addiu $a1, $zero, 7
    if (a2 == 0) v1 = v0;                                       // 0x007e0b60: movz $v1, $v0, $a2
    func_007e2180();  // 7e2180                                 // 0x007e0b64: jal 0x7e2180
    *(uint16_t*)((s0) + 0x1062) = v1;                           // 0x007e0b68: sh $v1, 0x1062($s0)
    goto label_0x7e0b88;                                        // 0x007e0b6c: b 0x7e0b88
    /* nop */                                                   // 0x007e0b70: nop 
label_0x7e0b74:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e0b74: lw $v0, 0x1064($s0)
    v0 = v0 & 4;                                                // 0x007e0b78: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e0b88;                           // 0x007e0b7c: beqz $v0, 0x7e0b88
    v0 = 0xff;                                                  // 0x007e0b80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0b84: sb $v0, 0x101b($s0)
label_0x7e0b88:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0b88: lbu $v1, 0x101b($s0)
label_0x7e0b8c:
    v0 = 0xff;                                                  // 0x007e0b8c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e0ba4;                          // 0x007e0b90: beq $v1, $v0, 0x7e0ba4
    /* nop */                                                   // 0x007e0b94: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0b98: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e0bac;                           // 0x007e0b9c: bnez $v0, 0x7e0bac
    v0 = 0;                                                     // 0x007e0ba0: move $v0, $zero
label_0x7e0ba4:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0ba4: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0ba8: addiu $v0, $zero, 1
label_0x7e0bac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0bac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0bb0: lq $s0, 0($sp)
    return;                                                     // 0x007e0bb4: jr $ra
    sp = sp + 0x20;                                             // 0x007e0bb8: addiu $sp, $sp, 0x20
}