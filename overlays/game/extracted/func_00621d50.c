void func_00621d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00621d50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00621d54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00621d58: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00621d5c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x621d80;                           // 0x00621d60: bnez $v0, 0x621d80
    s0 = a0;                                                    // 0x00621d64: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00621d68: jal 0x623710
    /* nop */                                                   // 0x00621d6c: nop 
    if (v0 == 0) goto label_0x621d80;                           // 0x00621d70: beqz $v0, 0x621d80
    /* nop */                                                   // 0x00621d74: nop 
    goto label_0x621f1c;                                        // 0x00621d78: b 0x621f1c
    v0 = 1;                                                     // 0x00621d7c: addiu $v0, $zero, 1
label_0x621d80:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621d80: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621da4;                           // 0x00621d84: bnez $v0, 0x621da4
    a0 = s0;                                                    // 0x00621d88: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00621d8c: jal 0x623720
    /* nop */                                                   // 0x00621d90: nop 
    if (v0 == 0) goto label_0x621da4;                           // 0x00621d94: beqz $v0, 0x621da4
    /* nop */                                                   // 0x00621d98: nop 
    goto label_0x621f1c;                                        // 0x00621d9c: b 0x621f1c
    v0 = 1;                                                     // 0x00621da0: addiu $v0, $zero, 1
label_0x621da4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621da4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621dc8;                           // 0x00621da8: bnez $v0, 0x621dc8
    a0 = s0;                                                    // 0x00621dac: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621db0: jal 0x624330
    /* nop */                                                   // 0x00621db4: nop 
    if (v0 == 0) goto label_0x621dc8;                           // 0x00621db8: beqz $v0, 0x621dc8
    /* nop */                                                   // 0x00621dbc: nop 
    goto label_0x621f1c;                                        // 0x00621dc0: b 0x621f1c
    v0 = 1;                                                     // 0x00621dc4: addiu $v0, $zero, 1
label_0x621dc8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621dc8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621dec;                           // 0x00621dcc: bnez $v0, 0x621dec
    a0 = s0;                                                    // 0x00621dd0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00621dd4: jal 0x623e60
    /* nop */                                                   // 0x00621dd8: nop 
    if (v0 == 0) goto label_0x621dec;                           // 0x00621ddc: beqz $v0, 0x621dec
    /* nop */                                                   // 0x00621de0: nop 
    goto label_0x621f1c;                                        // 0x00621de4: b 0x621f1c
    v0 = 1;                                                     // 0x00621de8: addiu $v0, $zero, 1
label_0x621dec:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00621dec: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00621df0: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x621e30;                           // 0x00621df4: bnez $v0, 0x621e30
    /* nop */                                                   // 0x00621df8: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00621dfc: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00621e00: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x621e30;                           // 0x00621e04: beqz $v0, 0x621e30
    v1 = 1;                                                     // 0x00621e08: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00621e0c: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621e10: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621e14: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621e18: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621e1c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621e20: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621e24: sb $zero, 0xb($s0)
    goto label_0x621f1c;                                        // 0x00621e28: b 0x621f1c
    v0 = 1;                                                     // 0x00621e2c: addiu $v0, $zero, 1
label_0x621e30:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621e30: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621e54;                           // 0x00621e34: bnez $v0, 0x621e54
    a0 = s0;                                                    // 0x00621e38: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00621e3c: jal 0x622a70
    a1 = 1;                                                     // 0x00621e40: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621e54;                           // 0x00621e44: beqz $v0, 0x621e54
    /* nop */                                                   // 0x00621e48: nop 
    goto label_0x621f1c;                                        // 0x00621e4c: b 0x621f1c
    v0 = 1;                                                     // 0x00621e50: addiu $v0, $zero, 1
label_0x621e54:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621e54: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621e78;                           // 0x00621e58: bnez $v0, 0x621e78
    a0 = s0;                                                    // 0x00621e5c: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00621e60: jal 0x622b10
    a1 = 1;                                                     // 0x00621e64: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621e78;                           // 0x00621e68: beqz $v0, 0x621e78
    /* nop */                                                   // 0x00621e6c: nop 
    goto label_0x621f1c;                                        // 0x00621e70: b 0x621f1c
    v0 = 1;                                                     // 0x00621e74: addiu $v0, $zero, 1
label_0x621e78:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621e78: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00621e7c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x621ec4;                           // 0x00621e80: bnez $v0, 0x621ec4
    a0 = s0;                                                    // 0x00621e84: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x00621e88: jal 0x6232b0
    a1 = 1;                                                     // 0x00621e8c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621ea0;                           // 0x00621e90: beqz $v0, 0x621ea0
    v1 = 1;                                                     // 0x00621e94: addiu $v1, $zero, 1
    goto label_0x621f1c;                                        // 0x00621e98: b 0x621f1c
    v0 = 1;                                                     // 0x00621e9c: addiu $v0, $zero, 1
label_0x621ea0:
    v0 = 0x4a;                                                  // 0x00621ea0: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621ea4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621ea8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621eac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621eb0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621eb4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621eb8: sb $zero, 0xb($s0)
    goto label_0x621f1c;                                        // 0x00621ebc: b 0x621f1c
    v0 = 1;                                                     // 0x00621ec0: addiu $v0, $zero, 1
label_0x621ec4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621ec4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621ee8;                           // 0x00621ec8: bnez $v0, 0x621ee8
    a0 = s0;                                                    // 0x00621ecc: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00621ed0: jal 0x622be0
    a1 = 1;                                                     // 0x00621ed4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621ee8;                           // 0x00621ed8: beqz $v0, 0x621ee8
    /* nop */                                                   // 0x00621edc: nop 
    goto label_0x621f1c;                                        // 0x00621ee0: b 0x621f1c
    v0 = 1;                                                     // 0x00621ee4: addiu $v0, $zero, 1
label_0x621ee8:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621ee8: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00621eec: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x621f1c;                           // 0x00621ef0: beqz $v0, 0x621f1c
    v0 = 0;                                                     // 0x00621ef4: move $v0, $zero
    v1 = 1;                                                     // 0x00621ef8: addiu $v1, $zero, 1
    v0 = 0x4d;                                                  // 0x00621efc: addiu $v0, $zero, 0x4d
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621f00: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621f04: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621f08: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00621f0c: sb $v1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621f10: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621f14: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00621f18: addiu $v0, $zero, 1
label_0x621f1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621f1c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621f20: lq $s0, 0($sp)
    return;                                                     // 0x00621f24: jr $ra
    sp = sp + 0x20;                                             // 0x00621f28: addiu $sp, $sp, 0x20
}