void func_00641c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00641c10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00641c14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00641c18: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00641c1c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00641c20: move $s0, $a0
    v0 = v0 | 0xf;                                              // 0x00641c24: ori $v0, $v0, 0xf
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00641c28: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00641c2c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00641c30: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x641c40;                           // 0x00641c34: beqz $v0, 0x641c40
    /* nop */                                                   // 0x00641c38: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641c3c: sb $zero, 0xa($s0)
label_0x641c40:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00641c40: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00641c44: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x641d04;                          // 0x00641c48: beq $a0, $v1, 0x641d04
    v1 = 2;                                                     // 0x00641c4c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x641ce0;                          // 0x00641c50: beq $a0, $v1, 0x641ce0
    a1 = 1;                                                     // 0x00641c54: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x641c90;                          // 0x00641c58: beq $a0, $a1, 0x641c90
    /* nop */                                                   // 0x00641c5c: nop 
    if (a0 == 0) goto label_0x641c70;                           // 0x00641c60: beqz $a0, 0x641c70
    v1 = a0 + 1;                                                // 0x00641c64: addiu $v1, $a0, 1
    goto label_0x641d88;                                        // 0x00641c68: b 0x641d88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641c6c: ld $ra, 0x10($sp)
label_0x641c70:
    v0 = 0x1a;                                                  // 0x00641c70: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641c74: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00641c78: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00641c7c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00641c80: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00641c84: sb $a1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00641c88: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00641c8c: sw $v0, 0xbc0($s0)
label_0x641c90:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00641c90: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00641c94: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00641c98: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00641c9c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00641ca0: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00641ca4: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641ca8: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x00641cac: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x641cc0;                          // 0x00641cb0: bne $v1, $v0, 0x641cc0
    v0 = 0x40c0 << 16;                                          // 0x00641cb4: lui $v0, 0x40c0
    goto label_0x641cc4;                                        // 0x00641cb8: b 0x641cc4
    FPU_F13 = FPU_F12;                                          // 0x00641cbc: mov.s $f13, $f12
label_0x641cc0:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641cc0: mtc1 $v0, $f13
label_0x641cc4:
    a0 = s0;                                                    // 0x00641cc4: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00641cc8: jal 0x5a4bf0
    a1 = 0x205e;                                                // 0x00641ccc: addiu $a1, $zero, 0x205e
    func_0055efb0();  // 55efb0                                 // 0x00641cd0: jal 0x55efb0
    a0 = s0;                                                    // 0x00641cd4: move $a0, $s0
    goto label_0x641d84;                                        // 0x00641cd8: b 0x641d84
    /* nop */                                                   // 0x00641cdc: nop 
label_0x641ce0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641ce0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641ce4: jal 0x55eb00
    a0 = s0;                                                    // 0x00641ce8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00641cec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00641cf0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x641d84;                           // 0x00641cf4: blez $v1, 0x641d84
    v1 = 3;                                                     // 0x00641cf8: addiu $v1, $zero, 3
    goto label_0x641d84;                                        // 0x00641cfc: b 0x641d84
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641d00: sb $v1, 0xa($s0)
label_0x641d04:
    a0 = 1;                                                     // 0x00641d04: addiu $a0, $zero, 1
    func_0054ff60();  // 54ff60                                 // 0x00641d08: jal 0x54ff60
    a1 = s0;                                                    // 0x00641d0c: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00641d10: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x00641d14: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x641d54;                          // 0x00641d18: beq $v1, $v0, 0x641d54
    /* nop */                                                   // 0x00641d1c: nop 
    if (v1 == 0) goto label_0x641d30;                           // 0x00641d20: beqz $v1, 0x641d30
    /* nop */                                                   // 0x00641d24: nop 
    goto label_0x641d6c;                                        // 0x00641d28: b 0x641d6c
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641d2c: sb $v0, 8($s0)
label_0x641d30:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641d30: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00641d34: move $a0, $s0
    v0 = 0x34;                                                  // 0x00641d38: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00641d3c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641d40: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641d44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641d48: sb $zero, 0xb($s0)
    goto label_0x641d84;                                        // 0x00641d4c: b 0x641d84
    /* nop */                                                   // 0x00641d50: nop 
label_0x641d54:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641d54: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641d58: jal 0x55eb00
    a0 = s0;                                                    // 0x00641d5c: move $a0, $s0
    v1 = 2;                                                     // 0x00641d60: addiu $v1, $zero, 2
    goto label_0x641d84;                                        // 0x00641d64: b 0x641d84
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641d68: sb $v1, 0xa($s0)
label_0x641d6c:
    a0 = s0;                                                    // 0x00641d6c: move $a0, $s0
    v0 = 0x34;                                                  // 0x00641d70: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00641d74: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641d78: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641d7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641d80: sb $zero, 0xb($s0)
label_0x641d84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641d84: ld $ra, 0x10($sp)
label_0x641d88:
    s0 = *(vec128_t*)(sp);                                      // 0x00641d88: lq $s0, 0($sp)
    return;                                                     // 0x00641d8c: jr $ra
    sp = sp + 0x20;                                             // 0x00641d90: addiu $sp, $sp, 0x20
}