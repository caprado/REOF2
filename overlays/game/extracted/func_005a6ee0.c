void func_005a6ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a6ee0: addiu $sp, $sp, -0x80
    v0 = 0x40;                                                  // 0x005a6ee4: addiu $v0, $zero, 0x40
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a6ee8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a6eec: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a6ef0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a6ef4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a6ef8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a6efc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6f00: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005a6f04: move $s1, $a1
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005a6f08: lbu $v1, 9($a0)
    if (v1 != v0) goto label_0x5a6f1c;                          // 0x005a6f0c: bne $v1, $v0, 0x5a6f1c
    s0 = a0;                                                    // 0x005a6f10: move $s0, $a0
    goto label_0x5a6f34;                                        // 0x005a6f14: b 0x5a6f34
    s2 = 3;                                                     // 0x005a6f18: daddiu $s2, $zero, 3
label_0x5a6f1c:
    v0 = *(uint8_t*)((s0) + 0x143);                             // 0x005a6f1c: lbu $v0, 0x143($s0)
    v0 = v0 & 1;                                                // 0x005a6f20: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5a6f34;                           // 0x005a6f24: beqz $v0, 0x5a6f34
    s2 = *(uint8_t*)((s0) + 0x140);                             // 0x005a6f28: lbu $s2, 0x140($s0)
    goto label_0x5a7020;                                        // 0x005a6f2c: b 0x5a7020
    v0 = 0x1049;                                                // 0x005a6f30: addiu $v0, $zero, 0x1049
label_0x5a6f34:
    a0 = sp + 0x78;                                             // 0x005a6f34: addiu $a0, $sp, 0x78
    a1 = 0;                                                     // 0x005a6f38: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a6f3c: jal 0x107c70
    a2 = 8;                                                     // 0x005a6f40: addiu $a2, $zero, 8
    v0 = s1 & 0xff;                                             // 0x005a6f44: andi $v0, $s1, 0xff
    v1 = s2 & 0xff;                                             // 0x005a6f48: andi $v1, $s2, 0xff
    a0 = v0 << 5;                                               // 0x005a6f4c: sll $a0, $v0, 5
    v1 = v1 << 3;                                               // 0x005a6f50: sll $v1, $v1, 3
    v0 = 0x73 << 16;                                            // 0x005a6f54: lui $v0, 0x73
    s4 = 0;                                                     // 0x005a6f58: move $s4, $zero
    v0 = 0x007327d0;  // v0 + 0x27d0                            // 0x005a6f5c: addiu $v0, $v0, 0x27d0
    s5 = 0 & 0xff;                                              // 0x005a6f60: andi $s5, $zero, 0xff
    v0 = v0 + a0;                                               // 0x005a6f64: addu $v0, $v0, $a0
    s3 = v1 + v0;                                               // 0x005a6f68: addu $s3, $v1, $v0
    v0 = 0x73 << 16;                                            // 0x005a6f6c: lui $v0, 0x73
    v0 = 0x00732810;  // v0 + 0x2810                            // 0x005a6f70: addiu $v0, $v0, 0x2810
    v0 = v0 + a0;                                               // 0x005a6f74: addu $v0, $v0, $a0
    goto label_0x5a6fd4;                                        // 0x005a6f78: b 0x5a6fd4
    s2 = v1 + v0;                                               // 0x005a6f7c: addu $s2, $v1, $v0
label_0x5a6f80:
    s1 = v0 << 1;                                               // 0x005a6f80: sll $s1, $v0, 1
    v0 = s3 + s1;                                               // 0x005a6f84: addu $v0, $s3, $s1
    a1 = *(uint16_t*)(v0);                                      // 0x005a6f88: lhu $a1, 0($v0)
    if (a1 == 0) goto label_0x5a6fd0;                           // 0x005a6f8c: beqz $a1, 0x5a6fd0
    v0 = s5 + 1;                                                // 0x005a6f90: addiu $v0, $s5, 1
    func_0055fb40();  // 55fb40                                 // 0x005a6f94: jal 0x55fb40
    a0 = s0;                                                    // 0x005a6f98: move $a0, $s0
    if (v0 == 0) goto label_0x5a6fcc;                           // 0x005a6f9c: beqz $v0, 0x5a6fcc
    v1 = s2 + s1;                                               // 0x005a6fa0: addu $v1, $s2, $s1
    v0 = *(uint16_t*)((s0) + 0xc42);                            // 0x005a6fa4: lhu $v0, 0xc42($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x005a6fa8: lhu $a0, 0($v1)
    if (v0 == a0) goto label_0x5a6fcc;                          // 0x005a6fac: beq $v0, $a0, 0x5a6fcc
    /* nop */                                                   // 0x005a6fb0: nop 
    v1 = s4 & 0xff;                                             // 0x005a6fb4: andi $v1, $s4, 0xff
    v0 = s4 + 1;                                                // 0x005a6fb8: addiu $v0, $s4, 1
    v1 = v1 << 1;                                               // 0x005a6fbc: sll $v1, $v1, 1
    s4 = v0 & 0xff;                                             // 0x005a6fc0: andi $s4, $v0, 0xff
    v0 = v1 + sp;                                               // 0x005a6fc4: addu $v0, $v1, $sp
    *(uint16_t*)((v0) + 0x78) = a0;                             // 0x005a6fc8: sh $a0, 0x78($v0)
label_0x5a6fcc:
    v0 = s5 + 1;                                                // 0x005a6fcc: addiu $v0, $s5, 1
label_0x5a6fd0:
    s5 = v0 & 0xff;                                             // 0x005a6fd0: andi $s5, $v0, 0xff
label_0x5a6fd4:
    v0 = s5 & 0xff;                                             // 0x005a6fd4: andi $v0, $s5, 0xff
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005a6fd8: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x5a6f80;                           // 0x005a6fdc: bnez $v0, 0x5a6f80
    v0 = s5 & 0xff;                                             // 0x005a6fe0: andi $v0, $s5, 0xff
    s1 = s4 & 0xff;                                             // 0x005a6fe4: andi $s1, $s4, 0xff
    if (s1 != 0) goto label_0x5a6ff8;                           // 0x005a6fe8: bnez $s1, 0x5a6ff8
    a0 = 1;                                                     // 0x005a6fec: addiu $a0, $zero, 1
    goto label_0x5a7020;                                        // 0x005a6ff0: b 0x5a7020
    v0 = *(uint16_t*)((s0) + 0xc42);                            // 0x005a6ff4: lhu $v0, 0xc42($s0)
label_0x5a6ff8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005a6ff8: jal 0x1ae5c0
    /* nop */                                                   // 0x005a6ffc: nop 
    v0 = v0 & 0xffff;                                           // 0x005a7000: andi $v0, $v0, 0xffff
    lo = v0 / s1; hi = v0 % s1;                                 // 0x005a7004: div $zero, $v0, $s1
    /* nop */                                                   // 0x005a7008: nop 
    /* nop */                                                   // 0x005a700c: nop 
    v0 = hi;                                                    // 0x005a7010: mfhi $v0
    v0 = v0 << 1;                                               // 0x005a7014: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x005a7018: addu $v0, $v0, $sp
    v0 = *(uint16_t*)((v0) + 0x78);                             // 0x005a701c: lhu $v0, 0x78($v0)
label_0x5a7020:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a7020: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a7024: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a7028: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a702c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7030: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7034: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7038: lq $s0, 0($sp)
    return;                                                     // 0x005a703c: jr $ra
    sp = sp + 0x80;                                             // 0x005a7040: addiu $sp, $sp, 0x80
}