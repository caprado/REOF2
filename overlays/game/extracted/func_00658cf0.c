void func_00658cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658cf0: addiu $sp, $sp, -0x20
    a2 = 0 | 0x8000;                                            // 0x00658cf4: ori $a2, $zero, 0x8000
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658cf8: sd $ra, 0x10($sp)
    a3 = 0x11;                                                  // 0x00658cfc: addiu $a3, $zero, 0x11
    *(vec128_t*)(sp) = s0;                                      // 0x00658d00: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbd4);  // Load float           // 0x00658d04: lwc1 $f12, 0xbd4($a0)
    func_0057b050();  // 57b050                                 // 0x00658d08: jal 0x57b050
    s0 = a0;                                                    // 0x00658d0c: move $s0, $a0
    if (v0 == 0) goto label_0x658d24;                           // 0x00658d10: beqz $v0, 0x658d24
    v1 = 2;                                                     // 0x00658d14: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00658d18: sb $v1, 8($s0)
    goto label_0x658dc0;                                        // 0x00658d1c: b 0x658dc0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00658d20: sb $zero, 9($s0)
label_0x658d24:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00658d24: lh $a0, 0xbf4($s0)
    v1 = (a0 < -0x4000) ? 1 : 0;                                // 0x00658d28: slti $v1, $a0, -0x4000
    if (v1 != 0) goto label_0x658d3c;                           // 0x00658d2c: bnez $v1, 0x658d3c
    at = (a0 < 0x4001) ? 1 : 0;                                 // 0x00658d30: slti $at, $a0, 0x4001
    if (at != 0) goto label_0x658d50;                           // 0x00658d34: bnez $at, 0x658d50
    /* nop */                                                   // 0x00658d38: nop 
label_0x658d3c:
    a0 = 1;                                                     // 0x00658d3c: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x00658d40: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658d44: sb $a0, 8($s0)
    goto label_0x658dc0;                                        // 0x00658d48: b 0x658dc0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658d4c: sb $v1, 9($s0)
label_0x658d50:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00658d50: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x00658d54: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00658d58: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x658d78;                         // 0x00658d5c: bc1f 0x658d78
    a0 = 1;                                                     // 0x00658d60: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00658d64: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00658d68: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658d6c: sb $a0, 8($s0)
    goto label_0x658dc0;                                        // 0x00658d70: b 0x658dc0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658d74: sb $v1, 9($s0)
label_0x658d78:
    func_001ae5c0();  // 1ae5c0                                 // 0x00658d78: jal 0x1ae5c0
    /* nop */                                                   // 0x00658d7c: nop 
    a0 = v0 & 0xffff;                                           // 0x00658d80: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x00658d84: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00658d88: div $zero, $a0, $v1
    /* nop */                                                   // 0x00658d8c: nop 
    /* nop */                                                   // 0x00658d90: nop 
    v1 = hi;                                                    // 0x00658d94: mfhi $v1
    if (v1 != 0) goto label_0x658db4;                           // 0x00658d98: bnez $v1, 0x658db4
    a0 = 1;                                                     // 0x00658d9c: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00658da0: addiu $a0, $zero, 1
    v1 = 6;                                                     // 0x00658da4: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658da8: sb $a0, 8($s0)
    goto label_0x658dc0;                                        // 0x00658dac: b 0x658dc0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658db0: sb $v1, 9($s0)
label_0x658db4:
    v1 = 4;                                                     // 0x00658db4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658db8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658dbc: sb $v1, 9($s0)
label_0x658dc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658dc0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658dc4: lq $s0, 0($sp)
    return;                                                     // 0x00658dc8: jr $ra
    sp = sp + 0x20;                                             // 0x00658dcc: addiu $sp, $sp, 0x20
}