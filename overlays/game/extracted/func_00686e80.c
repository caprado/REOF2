void func_00686e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00686e80: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x00686e84: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00686e88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00686e8c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00686e90: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00686e94: move $s1, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00686e98: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00686e9c: sb $zero, 0xa($a0)
    v0 = 6;                                                     // 0x00686ea0: addiu $v0, $zero, 6
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00686ea4: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00686ea8: lbu $v1, 4($a0)
    if (v1 != v0) goto label_0x686ebc;                          // 0x00686eac: bne $v1, $v0, 0x686ebc
    s0 = 0;                                                     // 0x00686eb0: move $s0, $zero
    goto label_0x686f8c;                                        // 0x00686eb4: b 0x686f8c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00686eb8: sb $v0, 9($s1)
label_0x686ebc:
    v0 = 9;                                                     // 0x00686ebc: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x686ed0;                          // 0x00686ec0: bne $v1, $v0, 0x686ed0
    v0 = 8;                                                     // 0x00686ec4: addiu $v0, $zero, 8
    goto label_0x686f8c;                                        // 0x00686ec8: b 0x686f8c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00686ecc: sb $v0, 9($s1)
label_0x686ed0:
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x00686ed0: lbu $v1, 0x140($s1)
    v0 = 2;                                                     // 0x00686ed4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x686f64;                          // 0x00686ed8: beq $v1, $v0, 0x686f64
    v0 = 1;                                                     // 0x00686edc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x686f5c;                          // 0x00686ee0: beq $v1, $v0, 0x686f5c
    /* nop */                                                   // 0x00686ee4: nop 
    if (v1 == 0) goto label_0x686ef8;                           // 0x00686ee8: beqz $v1, 0x686ef8
    /* nop */                                                   // 0x00686eec: nop 
    goto label_0x686f90;                                        // 0x00686ef0: b 0x686f90
    v0 = s0;                                                    // 0x00686ef4: move $v0, $s0
label_0x686ef8:
    func_00686d10();  // 686d10                                 // 0x00686ef8: jal 0x686d10
    /* nop */                                                   // 0x00686efc: nop 
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00686f00: lh $v1, 0x520($s1)
    v0 = v1 + -2;                                               // 0x00686f04: addiu $v0, $v1, -2
    at = ((unsigned)v0 < (unsigned)3) ? 1 : 0;                  // 0x00686f08: sltiu $at, $v0, 3
    if (at != 0) goto label_0x686f20;                           // 0x00686f0c: bnez $at, 0x686f20
    a0 = 1;                                                     // 0x00686f10: addiu $a0, $zero, 1
    v0 = 5;                                                     // 0x00686f14: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x686f8c;                          // 0x00686f18: bne $v1, $v0, 0x686f8c
    /* nop */                                                   // 0x00686f1c: nop 
label_0x686f20:
    func_001ae5c0();  // 1ae5c0                                 // 0x00686f20: jal 0x1ae5c0
    /* nop */                                                   // 0x00686f24: nop 
    v1 = v0 & 0xffff;                                           // 0x00686f28: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x00686f2c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00686f30: div $zero, $v1, $v0
    /* nop */                                                   // 0x00686f34: nop 
    /* nop */                                                   // 0x00686f38: nop 
    v0 = hi;                                                    // 0x00686f3c: mfhi $v0
    at = (v0 < 0x15) ? 1 : 0;                                   // 0x00686f40: slti $at, $v0, 0x15
    if (at != 0) goto label_0x686f8c;                           // 0x00686f44: bnez $at, 0x686f8c
    /* nop */                                                   // 0x00686f48: nop 
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x00686f4c: lbu $v0, 0xb($s1)
    v0 = v0 | 0x10;                                             // 0x00686f50: ori $v0, $v0, 0x10
    goto label_0x686f8c;                                        // 0x00686f54: b 0x686f8c
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00686f58: sb $v0, 0xb($s1)
label_0x686f5c:
    goto label_0x686f8c;                                        // 0x00686f5c: b 0x686f8c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00686f60: sb $v0, 9($s1)
label_0x686f64:
    func_00686dd0();  // 686dd0                                 // 0x00686f64: jal 0x686dd0
    /* nop */                                                   // 0x00686f68: nop 
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x00686f6c: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x686f84;                           // 0x00686f70: beqz $v0, 0x686f84
    v0 = 2;                                                     // 0x00686f74: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x00686f78: addiu $v0, $zero, 1
    goto label_0x686f88;                                        // 0x00686f7c: b 0x686f88
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x00686f80: sb $v0, 0xbbb($s1)
label_0x686f84:
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x00686f84: sb $v0, 0xbbb($s1)
label_0x686f88:
    s0 = 1;                                                     // 0x00686f88: addiu $s0, $zero, 1
label_0x686f8c:
    v0 = s0;                                                    // 0x00686f8c: move $v0, $s0
label_0x686f90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00686f90: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00686f94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00686f98: lq $s0, 0($sp)
    return;                                                     // 0x00686f9c: jr $ra
    sp = sp + 0x30;                                             // 0x00686fa0: addiu $sp, $sp, 0x30
}