void func_007e7f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x007e7f40: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e7f44: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007e7f48: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e7f4c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e7f50: sq $s6, 0x60($sp)
    s7 = 0;                                                     // 0x007e7f54: move $s7, $zero
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e7f58: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x007e7f5c: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e7f60: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x007e7f64: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e7f68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e7f6c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x007e7f70: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e7f74: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e7f78: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007e7f7c: sq $s0, 0($sp)
    a0 = s5;                                                    // 0x007e7f80: move $a0, $s5
    func_00589630();  // 589630                                 // 0x007e7f84: jal 0x589630
    s0 = 0;                                                     // 0x007e7f88: move $s0, $zero
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e7f8c: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e7f90: dsra32 $a0, $a0, 0x18
    if (a0 == 0) goto label_0x7e7fc0;                           // 0x007e7f94: beqz $a0, 0x7e7fc0
    v1 = a0 << 4;                                               // 0x007e7f98: sll $v1, $a0, 4
    v0 = 0x72 << 16;                                            // 0x007e7f9c: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x007e7fa0: addu $v1, $v1, $a0
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e7fa4: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x007e7fa8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e7fac: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e7fb0: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e7fb4: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x7e7fc8;                           // 0x007e7fb8: bnez $v0, 0x7e7fc8
    a1 = s5 & 0xff;                                             // 0x007e7fbc: andi $a1, $s5, 0xff
label_0x7e7fc0:
    goto label_0x7e8158;                                        // 0x007e7fc0: b 0x7e8158
    v0 = 0;                                                     // 0x007e7fc4: move $v0, $zero
label_0x7e7fc8:
    v0 = 0x39 << 16;                                            // 0x007e7fc8: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x007e7fcc: sll $v1, $a1, 4
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e7fd0: addiu $v0, $v0, 0x7b64
    v1 = v1 - a1;                                               // 0x007e7fd4: subu $v1, $v1, $a1
    s1 = v1 << 2;                                               // 0x007e7fd8: sll $s1, $v1, 2
    v0 = v0 + s1;                                               // 0x007e7fdc: addu $v0, $v0, $s1
    fp = *(int16_t*)(v0);                                       // 0x007e7fe0: lh $fp, 0($v0)
    func_00589750();  // 589750                                 // 0x007e7fe4: jal 0x589750
    a0 = s5;                                                    // 0x007e7fe8: move $a0, $s5
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e7fec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e7ff0: dsra32 $v0, $v0, 0x10
    v0 = (fp < v0) ? 1 : 0;                                     // 0x007e7ff4: slt $v0, $fp, $v0
    if (v0 != 0) goto label_0x7e8008;                           // 0x007e7ff8: bnez $v0, 0x7e8008
    a0 = s2;                                                    // 0x007e7ffc: move $a0, $s2
    goto label_0x7e8158;                                        // 0x007e8000: b 0x7e8158
    v0 = 0;                                                     // 0x007e8004: move $v0, $zero
label_0x7e8008:
    a1 = sp + 0xb8;                                             // 0x007e8008: addiu $a1, $sp, 0xb8
    func_007e8870();  // 7e8870                                 // 0x007e800c: jal 0x7e8870
    a2 = 8;                                                     // 0x007e8010: addiu $a2, $zero, 8
    *(uint32_t*)((sp) + 0xb4) = v0;                             // 0x007e8014: sw $v0, 0xb4($sp)
    v0 = 0x39 << 16;                                            // 0x007e8018: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e801c: addiu $v0, $v0, 0x7b46
    v0 = v0 + s1;                                               // 0x007e8020: addu $v0, $v0, $s1
    v1 = *(uint16_t*)(v0);                                      // 0x007e8024: lhu $v1, 0($v0)
    v0 = (v1 < 0xf) ? 1 : 0;                                    // 0x007e8028: slti $v0, $v1, 0xf
    if (v0 != 0) goto label_0x7e8050;                           // 0x007e802c: bnez $v0, 0x7e8050
    at = (v1 < 0x13) ? 1 : 0;                                   // 0x007e8030: slti $at, $v1, 0x13
    if (at == 0) goto label_0x7e8054;                           // 0x007e8034: beqz $at, 0x7e8054
    v0 = s5 & 0xff;                                             // 0x007e8038: andi $v0, $s5, 0xff
    a0 = s2;                                                    // 0x007e803c: move $a0, $s2
    func_007e8ad0();  // 7e8ad0                                 // 0x007e8040: jal 0x7e8ad0
    a1 = s5;                                                    // 0x007e8044: move $a1, $s5
    goto label_0x7e8158;                                        // 0x007e8048: b 0x7e8158
    v0 = v0 & 0xff;                                             // 0x007e804c: andi $v0, $v0, 0xff
label_0x7e8050:
    v0 = s5 & 0xff;                                             // 0x007e8050: andi $v0, $s5, 0xff
label_0x7e8054:
    s4 = 0;                                                     // 0x007e8054: move $s4, $zero
    goto label_0x7e8128;                                        // 0x007e8058: b 0x7e8128
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007e805c: sw $v0, 0xa0($sp)
label_0x7e8060:
    s1 = v0 + 0xb8;                                             // 0x007e8060: addiu $s1, $v0, 0xb8
    a1 = *(uint8_t*)(s1);                                       // 0x007e8064: lbu $a1, 0($s1)
    if (a1 == 0) goto label_0x7e8124;                           // 0x007e8068: beqz $a1, 0x7e8124
    /* nop */                                                   // 0x007e806c: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007e8070: lw $v0, 0xa0($sp)
    if (a1 == v0) goto label_0x7e8124;                          // 0x007e8074: beq $a1, $v0, 0x7e8124
    v1 = a1 << 4;                                               // 0x007e8078: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e807c: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e8080: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e8084: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e8088: sll $v1, $v1, 2
    s2 = v0 + v1;                                               // 0x007e808c: addu $s2, $v0, $v1
    if (s2 == 0) goto label_0x7e8124;                           // 0x007e8090: beqz $s2, 0x7e8124
    /* nop */                                                   // 0x007e8094: nop 
    v0 = *(int8_t*)(s2);                                        // 0x007e8098: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x7e8124;                           // 0x007e809c: beqz $v0, 0x7e8124
    a0 = s5;                                                    // 0x007e80a0: move $a0, $s5
    func_00588720();  // 588720                                 // 0x007e80a4: jal 0x588720
    /* nop */                                                   // 0x007e80a8: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e80ac: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e80b0: dsra32 $a0, $a0, 0x10
    v0 = 0xc;                                                   // 0x007e80b4: addiu $v0, $zero, 0xc
    if (a0 != v0) goto label_0x7e80f0;                          // 0x007e80b8: bne $a0, $v0, 0x7e80f0
    /* nop */                                                   // 0x007e80bc: nop 
    v1 = *(int16_t*)((s2) + 0x24);                              // 0x007e80c0: lh $v1, 0x24($s2)
    at = (fp < v1) ? 1 : 0;                                     // 0x007e80c4: slt $at, $fp, $v1
    if (at == 0) goto label_0x7e80f4;                           // 0x007e80c8: beqz $at, 0x7e80f4
    v0 = 1;                                                     // 0x007e80cc: addiu $v0, $zero, 1
    v0 = (int64_t)s6 << 0x30;                                   // 0x007e80d0: dsll32 $v0, $s6, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e80d4: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e80d8: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e80f0;                           // 0x007e80dc: beqz $at, 0x7e80f0
    /* nop */                                                   // 0x007e80e0: nop 
    s0 = *(uint8_t*)(s1);                                       // 0x007e80e4: lbu $s0, 0($s1)
    goto label_0x7e8124;                                        // 0x007e80e8: b 0x7e8124
    s6 = v1;                                                    // 0x007e80ec: move $s6, $v1
label_0x7e80f0:
    v0 = 1;                                                     // 0x007e80f0: addiu $v0, $zero, 1
label_0x7e80f4:
    if (a0 == v0) goto label_0x7e8104;                          // 0x007e80f4: beq $a0, $v0, 0x7e8104
    v0 = 0x16;                                                  // 0x007e80f8: addiu $v0, $zero, 0x16
    if (a0 != v0) goto label_0x7e8124;                          // 0x007e80fc: bne $a0, $v0, 0x7e8124
    /* nop */                                                   // 0x007e8100: nop 
label_0x7e8104:
    v1 = *(int16_t*)((s2) + 0x24);                              // 0x007e8104: lh $v1, 0x24($s2)
    v0 = (int64_t)s7 << 0x30;                                   // 0x007e8108: dsll32 $v0, $s7, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e810c: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e8110: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e8124;                           // 0x007e8114: beqz $at, 0x7e8124
    /* nop */                                                   // 0x007e8118: nop 
    s3 = *(uint8_t*)(s1);                                       // 0x007e811c: lbu $s3, 0($s1)
    s7 = v1;                                                    // 0x007e8120: move $s7, $v1
label_0x7e8124:
    s4 = s4 + 1;                                                // 0x007e8124: addiu $s4, $s4, 1
label_0x7e8128:
    v0 = *(int32_t*)((sp) + 0xb4);                              // 0x007e8128: lw $v0, 0xb4($sp)
    v0 = (s4 < v0) ? 1 : 0;                                     // 0x007e812c: slt $v0, $s4, $v0
    if (v0 != 0) goto label_0x7e8060;                           // 0x007e8130: bnez $v0, 0x7e8060
    v0 = s4 + sp;                                               // 0x007e8134: addu $v0, $s4, $sp
    v0 = s0 & 0xff;                                             // 0x007e8138: andi $v0, $s0, 0xff
    if (v0 != 0) goto label_0x7e8158;                           // 0x007e813c: bnez $v0, 0x7e8158
    v0 = s0;                                                    // 0x007e8140: move $v0, $s0
    v0 = s3 & 0xff;                                             // 0x007e8144: andi $v0, $s3, 0xff
    if (v0 == 0) goto label_0x7e8154;                           // 0x007e8148: beqz $v0, 0x7e8154
    /* nop */                                                   // 0x007e814c: nop 
    s0 = v0;                                                    // 0x007e8150: move $s0, $v0
label_0x7e8154:
    v0 = s0;                                                    // 0x007e8154: move $v0, $s0
label_0x7e8158:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e8158: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007e815c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e8160: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e8164: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e8168: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e816c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e8170: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8174: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e8178: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e817c: lq $s0, 0($sp)
    return;                                                     // 0x007e8180: jr $ra
    sp = sp + 0xc0;                                             // 0x007e8184: addiu $sp, $sp, 0xc0
}