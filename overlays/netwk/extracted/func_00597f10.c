void func_00597f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00597f10: addiu $sp, $sp, -0xb0
    v0 = -1;                                                    // 0x00597f14: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00597f18: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00597f1c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00597f20: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597f24: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00597f28: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597f2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00597f30: sq $s0, 0($sp)
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597f34: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x597f48;                          // 0x00597f38: bne $v1, $v0, 0x597f48
    s0 = 1;                                                     // 0x00597f3c: addiu $s0, $zero, 1
    goto label_0x5980a4;                                        // 0x00597f40: b 0x5980a4
    v0 = -3;                                                    // 0x00597f44: addiu $v0, $zero, -3
label_0x597f48:
    v1 = g_0024a9cc;  // Global at 0x0024a9cc (gp-0x6724)       // 0x00597f48: lw $v1, -0x6724($gp)
    v0 = 0 | 0x8000;                                            // 0x00597f4c: ori $v0, $zero, 0x8000
    if (v1 != v0) goto label_0x597f60;                          // 0x00597f50: bne $v1, $v0, 0x597f60
    v0 = -6;                                                    // 0x00597f54: addiu $v0, $zero, -6
    goto label_0x5980a8;                                        // 0x00597f58: b 0x5980a8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00597f5c: ld $ra, 0x50($sp)
label_0x597f60:
    a2 = *(int16_t*)((s3) + 4);                                 // 0x00597f60: lh $a2, 4($s3)
    a1 = *(int32_t*)(s3);                                       // 0x00597f64: lw $a1, 0($s3)
    func_0010b2a0();  // 10b2a0                                 // 0x00597f68: jal 0x10b2a0
    a0 = sp + 0x60;                                             // 0x00597f6c: addiu $a0, $sp, 0x60
    v0 = *(int16_t*)((s3) + 4);                                 // 0x00597f70: lh $v0, 4($s3)
    a0 = sp + 0x60;                                             // 0x00597f74: addiu $a0, $sp, 0x60
    v0 = v0 + sp;                                               // 0x00597f78: addu $v0, $v0, $sp
    func_00598d40();  // 598d40                                 // 0x00597f7c: jal 0x598d40
    *(uint8_t*)((v0) + 0x60) = 0;                               // 0x00597f80: sb $zero, 0x60($v0)
    func_00599020();  // 599020                                 // 0x00597f84: jal 0x599020
    a0 = v0;                                                    // 0x00597f88: move $a0, $v0
    s2 = v0;                                                    // 0x00597f8c: move $s2, $v0
    func_00597e60();  // 597e60                                 // 0x00597f90: jal 0x597e60
    a0 = s2;                                                    // 0x00597f94: move $a0, $s2
    goto label_0x598000;                                        // 0x00597f98: b 0x598000
    s1 = v0;                                                    // 0x00597f9c: move $s1, $v0
label_0x597fa0:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00597fa0: lbu $v0, 2($s2)
    a0 = s2 + 3;                                                // 0x00597fa4: addiu $a0, $s2, 3
    a1 = sp + 0x60;                                             // 0x00597fa8: addiu $a1, $sp, 0x60
    s4 = (int64_t)v0 << 0x30;                                   // 0x00597fac: dsll32 $s4, $v0, 0x10
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00597fb0: dsra32 $s4, $s4, 0x10
    func_005987a0();  // 5987a0                                 // 0x00597fb4: jal 0x5987a0
    a2 = s4;                                                    // 0x00597fb8: move $a2, $s4
    if (v0 != 0) goto label_0x597fe0;                           // 0x00597fbc: bnez $v0, 0x597fe0
    /* nop */                                                   // 0x00597fc0: nop 
    v0 = *(int16_t*)((s3) + 4);                                 // 0x00597fc4: lh $v0, 4($s3)
    v1 = (int64_t)s4 << 0x30;                                   // 0x00597fc8: dsll32 $v1, $s4, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00597fcc: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x597fe8;                          // 0x00597fd0: bne $v1, $v0, 0x597fe8
    /* nop */                                                   // 0x00597fd4: nop 
    goto label_0x59800c;                                        // 0x00597fd8: b 0x59800c
    s0 = 0;                                                     // 0x00597fdc: move $s0, $zero
label_0x597fe0:
    if (v0 > 0) goto label_0x59800c;                            // 0x00597fe0: bgtz $v0, 0x59800c
    /* nop */                                                   // 0x00597fe4: nop 
label_0x597fe8:
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x00597fe8: lbu $v1, 1($s2)
    v0 = *(uint8_t*)(s2);                                       // 0x00597fec: lbu $v0, 0($s2)
    v1 = v1 << 8;                                               // 0x00597ff0: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597ff4: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597ff8: andi $v0, $v0, 0xffff
    s2 = s2 + v0;                                               // 0x00597ffc: addu $s2, $s2, $v0
label_0x598000:
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x00598000: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x597fa0;                           // 0x00598004: bnez $v0, 0x597fa0
    /* nop */                                                   // 0x00598008: nop 
label_0x59800c:
    if (s0 == 0) goto label_0x59801c;                           // 0x0059800c: beqz $s0, 0x59801c
    a1 = s3;                                                    // 0x00598010: move $a1, $s3
    goto label_0x5980a4;                                        // 0x00598014: b 0x5980a4
    v0 = 0;                                                     // 0x00598018: move $v0, $zero
label_0x59801c:
    func_005980d0();  // 5980d0                                 // 0x0059801c: jal 0x5980d0
    a0 = s2;                                                    // 0x00598020: move $a0, $s2
    if (v0 != 0) goto label_0x598034;                           // 0x00598024: bnez $v0, 0x598034
    v1 = -1;                                                    // 0x00598028: addiu $v1, $zero, -1
    goto label_0x5980a4;                                        // 0x0059802c: b 0x5980a4
    v0 = 0;                                                     // 0x00598030: move $v0, $zero
label_0x598034:
    if (v0 != v1) goto label_0x598068;                          // 0x00598034: bne $v0, $v1, 0x598068
    /* nop */                                                   // 0x00598038: nop 
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x0059803c: lbu $v1, 1($s2)
    a1 = s1 + 2;                                                // 0x00598040: addiu $a1, $s1, 2
    v0 = *(uint8_t*)(s2);                                       // 0x00598044: lbu $v0, 0($s2)
    v1 = v1 << 8;                                               // 0x00598048: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0059804c: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00598050: andi $v0, $v0, 0xffff
    a0 = s2 + v0;                                               // 0x00598054: addu $a0, $s2, $v0
    func_00597ea0();  // 597ea0                                 // 0x00598058: jal 0x597ea0
    a2 = -v0;                                                   // 0x0059805c: negu $a2, $v0
    goto label_0x598090;                                        // 0x00598060: b 0x598090
    /* nop */                                                   // 0x00598064: nop 
label_0x598068:
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x00598068: lbu $a0, 1($s2)
    a1 = s1 + 2;                                                // 0x0059806c: addiu $a1, $s1, 2
    v1 = *(uint8_t*)(s2);                                       // 0x00598070: lbu $v1, 0($s2)
    a2 = -v0;                                                   // 0x00598074: negu $a2, $v0
    a0 = a0 << 8;                                               // 0x00598078: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0059807c: addu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x00598080: andi $v1, $v1, 0xffff
    v1 = s2 + v1;                                               // 0x00598084: addu $v1, $s2, $v1
    func_00597ea0();  // 597ea0                                 // 0x00598088: jal 0x597ea0
    a0 = v1 + v0;                                               // 0x0059808c: addu $a0, $v1, $v0
label_0x598090:
    func_00599140();  // 599140                                 // 0x00598090: jal 0x599140
    /* nop */                                                   // 0x00598094: nop 
    func_005990e0();  // 5990e0                                 // 0x00598098: jal 0x5990e0
    /* nop */                                                   // 0x0059809c: nop 
    v0 = 3;                                                     // 0x005980a0: addiu $v0, $zero, 3
label_0x5980a4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005980a4: ld $ra, 0x50($sp)
label_0x5980a8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005980a8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005980ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005980b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005980b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005980b8: lq $s0, 0($sp)
    return;                                                     // 0x005980bc: jr $ra
    sp = sp + 0xb0;                                             // 0x005980c0: addiu $sp, $sp, 0xb0
}