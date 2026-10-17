void func_00604f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00604f30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00604f34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00604f38: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604f3c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604f60;                           // 0x00604f40: bnez $v0, 0x604f60
    s0 = a0;                                                    // 0x00604f44: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00604f48: jal 0x623e60
    /* nop */                                                   // 0x00604f4c: nop 
    if (v0 == 0) goto label_0x604f60;                           // 0x00604f50: beqz $v0, 0x604f60
    /* nop */                                                   // 0x00604f54: nop 
    goto label_0x605040;                                        // 0x00604f58: b 0x605040
    v0 = 1;                                                     // 0x00604f5c: addiu $v0, $zero, 1
label_0x604f60:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00604f60: lbu $v1, 0xa($s0)
    v0 = 5;                                                     // 0x00604f64: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x604fc8;                          // 0x00604f68: beq $v1, $v0, 0x604fc8
    v0 = 4;                                                     // 0x00604f6c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x604f80;                          // 0x00604f70: beq $v1, $v0, 0x604f80
    /* nop */                                                   // 0x00604f74: nop 
    goto label_0x605040;                                        // 0x00604f78: b 0x605040
    v0 = 0;                                                     // 0x00604f7c: move $v0, $zero
label_0x604f80:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00604f80: lbu $v1, 0xbb0($s0)
    v0 = 0x73 << 16;                                            // 0x00604f84: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x00604f88: addiu $v0, $v0, -0x7b00
    a0 = *(int32_t*)((s0) + 0xbc4);                             // 0x00604f8c: lw $a0, 0xbc4($s0)
    v1 = v1 << 2;                                               // 0x00604f90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00604f94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604f98: lw $v0, 0($v0)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00604f9c: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x604fb0;                           // 0x00604fa0: bnez $v0, 0x604fb0
    v0 = 0xff;                                                  // 0x00604fa4: addiu $v0, $zero, 0xff
    goto label_0x60503c;                                        // 0x00604fa8: b 0x60503c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604fac: sb $v0, 0xa($s0)
label_0x604fb0:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00604fb0: lw $v0, 0xf90($s0)
    v0 = v0 & 0x10;                                             // 0x00604fb4: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x60503c;                           // 0x00604fb8: bnez $v0, 0x60503c
    v0 = 0xff;                                                  // 0x00604fbc: addiu $v0, $zero, 0xff
    goto label_0x60503c;                                        // 0x00604fc0: b 0x60503c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604fc4: sb $v0, 0xa($s0)
label_0x604fc8:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00604fc8: lbu $v1, 0xbb0($s0)
    v0 = 0x73 << 16;                                            // 0x00604fcc: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x00604fd0: addiu $v0, $v0, -0x7b00
    a0 = *(int32_t*)((s0) + 0xbc4);                             // 0x00604fd4: lw $a0, 0xbc4($s0)
    v1 = v1 << 2;                                               // 0x00604fd8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00604fdc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604fe0: lw $v0, 0($v0)
    at = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00604fe4: sltu $at, $a0, $v0
    if (at == 0) goto label_0x60503c;                           // 0x00604fe8: beqz $at, 0x60503c
    /* nop */                                                   // 0x00604fec: nop 
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00604ff0: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00604ff4: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x60503c;                           // 0x00604ff8: beqz $v0, 0x60503c
    v0 = v1 & 0x40;                                             // 0x00604ffc: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x60503c;                           // 0x00605000: beqz $v0, 0x60503c
    /* nop */                                                   // 0x00605004: nop 
    v1 = v1 | 0x20;                                             // 0x00605008: ori $v1, $v1, 0x20
    v0 = 1;                                                     // 0x0060500c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00605010: sb $v1, 0xcea($s0)
    a0 = s0;                                                    // 0x00605014: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00605018: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060501c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605020: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605024: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00605028: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x0060502c: jal 0x6407b0
    a0 = s0;                                                    // 0x00605030: move $a0, $s0
    goto label_0x605040;                                        // 0x00605034: b 0x605040
    v0 = 1;                                                     // 0x00605038: addiu $v0, $zero, 1
label_0x60503c:
    v0 = 0;                                                     // 0x0060503c: move $v0, $zero
label_0x605040:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605040: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00605044: lq $s0, 0($sp)
    return;                                                     // 0x00605048: jr $ra
    sp = sp + 0x20;                                             // 0x0060504c: addiu $sp, $sp, 0x20
}