void func_007e6ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e6ef0: addiu $sp, $sp, -0x80
    v0 = 0x200 << 16;                                           // 0x007e6ef4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e6ef8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e6efc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e6f00: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e6f04: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e6f08: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x007e6f0c: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e6f10: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e6f14: sq $s1, 0x10($sp)
    s2 = -1;                                                    // 0x007e6f18: addiu $s2, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x007e6f1c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e6f20: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e6f24: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6f38;                           // 0x007e6f28: beqz $v0, 0x7e6f38
    s1 = 0;                                                     // 0x007e6f2c: move $s1, $zero
    goto label_0x7e7038;                                        // 0x007e6f30: b 0x7e7038
    v0 = 0;                                                     // 0x007e6f34: move $v0, $zero
label_0x7e6f38:
    v0 = *(uint16_t*)((s5) + 0x10ba);                           // 0x007e6f38: lhu $v0, 0x10ba($s5)
    v0 = v0 & 0x20;                                             // 0x007e6f3c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x7e6f50;                           // 0x007e6f40: beqz $v0, 0x7e6f50
    a1 = sp + 0x78;                                             // 0x007e6f44: addiu $a1, $sp, 0x78
    goto label_0x7e7038;                                        // 0x007e6f48: b 0x7e7038
    v0 = 0;                                                     // 0x007e6f4c: move $v0, $zero
label_0x7e6f50:
    func_007e8870();  // 7e8870                                 // 0x007e6f50: jal 0x7e8870
    a2 = 8;                                                     // 0x007e6f54: addiu $a2, $zero, 8
    s3 = v0;                                                    // 0x007e6f58: move $s3, $v0
    goto label_0x7e6f80;                                        // 0x007e6f5c: b 0x7e6f80
    a1 = 0;                                                     // 0x007e6f60: move $a1, $zero
label_0x7e6f64:
    v0 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e6f64: lbu $v0, 0xc8c($s5)
    a0 = v1 + 0x78;                                             // 0x007e6f68: addiu $a0, $v1, 0x78
    v1 = *(uint8_t*)(a0);                                       // 0x007e6f6c: lbu $v1, 0($a0)
    if (v1 != v0) goto label_0x7e6f7c;                          // 0x007e6f70: bne $v1, $v0, 0x7e6f7c
    /* nop */                                                   // 0x007e6f74: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x007e6f78: sb $zero, 0($a0)
label_0x7e6f7c:
    a1 = a1 + 1;                                                // 0x007e6f7c: addiu $a1, $a1, 1
label_0x7e6f80:
    v0 = (a1 < s3) ? 1 : 0;                                     // 0x007e6f80: slt $v0, $a1, $s3
    if (v0 != 0) goto label_0x7e6f64;                           // 0x007e6f84: bnez $v0, 0x7e6f64
    v1 = a1 + sp;                                               // 0x007e6f88: addu $v1, $a1, $sp
    v1 = *(uint8_t*)((s5) + 0x1093);                            // 0x007e6f8c: lbu $v1, 0x1093($s5)
    v0 = 2;                                                     // 0x007e6f90: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e6fb4;                          // 0x007e6f94: bne $v1, $v0, 0x7e6fb4
    v0 = s4 & 0xff;                                             // 0x007e6f98: andi $v0, $s4, 0xff
    a0 = s5;                                                    // 0x007e6f9c: move $a0, $s5
    a1 = sp + 0x78;                                             // 0x007e6fa0: addiu $a1, $sp, 0x78
    func_007e7060();  // 7e7060                                 // 0x007e6fa4: jal 0x7e7060
    a2 = s3;                                                    // 0x007e6fa8: move $a2, $s3
    s4 = v0 & 0xff;                                             // 0x007e6fac: andi $s4, $v0, 0xff
    v0 = s4 & 0xff;                                             // 0x007e6fb0: andi $v0, $s4, 0xff
label_0x7e6fb4:
    if (v0 != 0) goto label_0x7e7038;                           // 0x007e6fb4: bnez $v0, 0x7e7038
    v0 = s4;                                                    // 0x007e6fb8: move $v0, $s4
    goto label_0x7e701c;                                        // 0x007e6fbc: b 0x7e701c
    s0 = 0;                                                     // 0x007e6fc0: move $s0, $zero
label_0x7e6fc4:
    a1 = *(uint8_t*)((v0) + 0x78);                              // 0x007e6fc4: lbu $a1, 0x78($v0)
    if (a1 == 0) goto label_0x7e7018;                           // 0x007e6fc8: beqz $a1, 0x7e7018
    v1 = a1 << 4;                                               // 0x007e6fcc: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e6fd0: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e6fd4: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e6fd8: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e6fdc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e6fe0: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 6);                                // 0x007e6fe4: lhu $v0, 6($v0)
    at = (v0 < 0x190) ? 1 : 0;                                  // 0x007e6fe8: slti $at, $v0, 0x190
    if (at == 0) goto label_0x7e7018;                           // 0x007e6fec: beqz $at, 0x7e7018
    a0 = s5;                                                    // 0x007e6ff0: move $a0, $s5
    func_007e7be0();  // 7e7be0                                 // 0x007e6ff4: jal 0x7e7be0
    /* nop */                                                   // 0x007e6ff8: nop 
    v1 = v0 & 0xff;                                             // 0x007e6ffc: andi $v1, $v0, 0xff
    v0 = s1 & 0xff;                                             // 0x007e7000: andi $v0, $s1, 0xff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x007e7004: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x7e7018;                           // 0x007e7008: bnez $v0, 0x7e7018
    /* nop */                                                   // 0x007e700c: nop 
    s1 = v1;                                                    // 0x007e7010: move $s1, $v1
    s2 = s0;                                                    // 0x007e7014: move $s2, $s0
label_0x7e7018:
    s0 = s0 + 1;                                                // 0x007e7018: addiu $s0, $s0, 1
label_0x7e701c:
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x007e701c: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x7e6fc4;                           // 0x007e7020: bnez $v0, 0x7e6fc4
    v0 = s0 + sp;                                               // 0x007e7024: addu $v0, $s0, $sp
    if (s2 < 0) goto label_0x7e7034;                            // 0x007e7028: bltz $s2, 0x7e7034
    v0 = s2 + sp;                                               // 0x007e702c: addu $v0, $s2, $sp
    s4 = *(uint8_t*)((v0) + 0x78);                              // 0x007e7030: lbu $s4, 0x78($v0)
label_0x7e7034:
    v0 = s4;                                                    // 0x007e7034: move $v0, $s4
label_0x7e7038:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e7038: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e703c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e7040: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e7044: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e7048: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e704c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e7050: lq $s0, 0($sp)
    return;                                                     // 0x007e7054: jr $ra
    sp = sp + 0x80;                                             // 0x007e7058: addiu $sp, $sp, 0x80
}