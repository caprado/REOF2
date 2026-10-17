void func_007eded0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007eded0: addiu $sp, $sp, -0x60
    v0 = 0x7f << 16;                                            // 0x007eded4: lui $v0, 0x7f
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007eded8: sd $ra, 0x50($sp)
    v0 = 0x007f1640;  // v0 + 0x1640                            // 0x007ededc: addiu $v0, $v0, 0x1640
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007edee0: sq $s4, 0x40($sp)
    s4 = a0;                                                    // 0x007edee4: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007edee8: sq $s3, 0x30($sp)
    a0 = a1 & 0x7f;                                             // 0x007edeec: andi $a0, $a1, 0x7f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007edef0: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007edef4: move $s3, $a1
    v1 = a0 << 3;                                               // 0x007edef8: sll $v1, $a0, 3
    a1 = v1 - a0;                                               // 0x007edefc: subu $a1, $v1, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007edf00: sq $s1, 0x10($sp)
    v1 = a1 << 2;                                               // 0x007edf04: sll $v1, $a1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x007edf08: sq $s0, 0($sp)
    v1 = a1 + v1;                                               // 0x007edf0c: addu $v1, $a1, $v1
    a0 = 1;                                                     // 0x007edf10: addiu $a0, $zero, 1
    s1 = v0 + v1;                                               // 0x007edf14: addu $s1, $v0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x007edf18: jal 0x1ae5c0
    s0 = 0;                                                     // 0x007edf1c: move $s0, $zero
    a0 = v0 & 0xffff;                                           // 0x007edf20: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x007edf24: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007edf28: div $zero, $a0, $v1
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007edf2c: lbu $a0, 0xbb0($s4)
    v1 = *(uint8_t*)((s4) + 0x1093);                            // 0x007edf30: lbu $v1, 0x1093($s4)
    a0 = a0 + s1;                                               // 0x007edf34: addu $a0, $a0, $s1
    v1 = v1 << 3;                                               // 0x007edf38: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x007edf3c: addu $v1, $v1, $a0
    v1 = *(int8_t*)((v1) + 0xb);                                // 0x007edf40: lb $v1, 0xb($v1)
    a0 = hi;                                                    // 0x007edf44: mfhi $a0
    at = (a0 < v1) ? 1 : 0;                                     // 0x007edf48: slt $at, $a0, $v1
    if (at == 0) goto label_0x7ee0bc;                           // 0x007edf4c: beqz $at, 0x7ee0bc
    /* nop */                                                   // 0x007edf50: nop 
    a1 = *(int8_t*)(s1);                                        // 0x007edf54: lb $a1, 0($s1)
    v1 = 2;                                                     // 0x007edf58: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x7edf90;                          // 0x007edf5c: beq $a1, $v1, 0x7edf90
    s2 = 1;                                                     // 0x007edf60: addiu $s2, $zero, 1
    a0 = 1;                                                     // 0x007edf64: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x7edf78;                          // 0x007edf68: beq $a1, $a0, 0x7edf78
    /* nop */                                                   // 0x007edf6c: nop 
    goto label_0x7edf90;                                        // 0x007edf70: b 0x7edf90
    s2 = 0;                                                     // 0x007edf74: move $s2, $zero
label_0x7edf78:
    func_001ae5c0();  // 1ae5c0                                 // 0x007edf78: jal 0x1ae5c0
    /* nop */                                                   // 0x007edf7c: nop 
    v1 = v0 & 0xffff;                                           // 0x007edf80: andi $v1, $v0, 0xffff
    goto label_0x7edf90;                                        // 0x007edf84: b 0x7edf90
    s2 = v1 & 1;                                                // 0x007edf88: andi $s2, $v1, 1
    s2 = 1;                                                     // 0x007edf8c: addiu $s2, $zero, 1
label_0x7edf90:
    v1 = s3 & 0x80;                                             // 0x007edf90: andi $v1, $s3, 0x80
    if (v1 == 0) goto label_0x7edfa4;                           // 0x007edf94: beqz $v1, 0x7edfa4
    /* nop */                                                   // 0x007edf98: nop 
    goto label_0x7ee064;                                        // 0x007edf9c: b 0x7ee064
    s0 = 9;                                                     // 0x007edfa0: daddiu $s0, $zero, 9
label_0x7edfa4:
    a0 = *(uint8_t*)((s4) + 0x1093);                            // 0x007edfa4: lbu $a0, 0x1093($s4)
    v1 = a0 << 1;                                               // 0x007edfa8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007edfac: addu $v1, $v1, $a0
    v1 = v1 + s1;                                               // 0x007edfb0: addu $v1, $v1, $s1
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x007edfb4: lbu $v1, 2($v1)
    if (v1 == 0) goto label_0x7ee064;                           // 0x007edfb8: beqz $v1, 0x7ee064
    /* nop */                                                   // 0x007edfbc: nop 
    s0 = v1 & 0xff;                                             // 0x007edfc0: andi $s0, $v1, 0xff
    func_001ae5c0();  // 1ae5c0                                 // 0x007edfc4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007edfc8: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x007edfcc: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x007edfd0: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007edfd4: div $zero, $a0, $v1
    /* nop */                                                   // 0x007edfd8: nop 
    /* nop */                                                   // 0x007edfdc: nop 
    v1 = hi;                                                    // 0x007edfe0: mfhi $v1
    v1 = (v1 < 0x46) ? 1 : 0;                                   // 0x007edfe4: slti $v1, $v1, 0x46
    if (v1 != 0) goto label_0x7ee068;                           // 0x007edfe8: bnez $v1, 0x7ee068
    v1 = s0 & 0xff;                                             // 0x007edfec: andi $v1, $s0, 0xff
    a0 = *(uint8_t*)((s4) + 0x1093);                            // 0x007edff0: lbu $a0, 0x1093($s4)
    v1 = a0 << 1;                                               // 0x007edff4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007edff8: addu $v1, $v1, $a0
    v1 = v1 + s1;                                               // 0x007edffc: addu $v1, $v1, $s1
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x007ee000: lbu $v1, 3($v1)
    if (v1 == 0) goto label_0x7ee064;                           // 0x007ee004: beqz $v1, 0x7ee064
    /* nop */                                                   // 0x007ee008: nop 
    s0 = v1 & 0xff;                                             // 0x007ee00c: andi $s0, $v1, 0xff
    func_001ae5c0();  // 1ae5c0                                 // 0x007ee010: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ee014: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x007ee018: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x007ee01c: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007ee020: div $zero, $a0, $v1
    /* nop */                                                   // 0x007ee024: nop 
    /* nop */                                                   // 0x007ee028: nop 
    v1 = hi;                                                    // 0x007ee02c: mfhi $v1
    v1 = (v1 < 0x46) ? 1 : 0;                                   // 0x007ee030: slti $v1, $v1, 0x46
    if (v1 != 0) goto label_0x7ee064;                           // 0x007ee034: bnez $v1, 0x7ee064
    /* nop */                                                   // 0x007ee038: nop 
    a0 = *(uint8_t*)((s4) + 0x1093);                            // 0x007ee03c: lbu $a0, 0x1093($s4)
    v1 = a0 << 1;                                               // 0x007ee040: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007ee044: addu $v1, $v1, $a0
    a0 = v1 + s1;                                               // 0x007ee048: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x007ee04c: lbu $v1, 4($a0)
    if (v1 != 0) goto label_0x7ee064;                           // 0x007ee050: bnez $v1, 0x7ee064
    s0 = v1 & 0xff;                                             // 0x007ee054: andi $s0, $v1, 0xff
    goto label_0x7ee064;                                        // 0x007ee058: b 0x7ee064
    s0 = *(uint8_t*)((a0) + 2);                                 // 0x007ee05c: lbu $s0, 2($a0)
    s0 = v1 & 0xff;                                             // 0x007ee060: andi $s0, $v1, 0xff
label_0x7ee064:
    v1 = s0 & 0xff;                                             // 0x007ee064: andi $v1, $s0, 0xff
label_0x7ee068:
    if (v1 == 0) goto label_0x7ee0bc;                           // 0x007ee068: beqz $v1, 0x7ee0bc
    /* nop */                                                   // 0x007ee06c: nop 
    if (s2 == 0) goto label_0x7ee0a8;                           // 0x007ee070: beqz $s2, 0x7ee0a8
    /* nop */                                                   // 0x007ee074: nop 
    v1 = 7;                                                     // 0x007ee078: addiu $v1, $zero, 7
    at = 0x31 << 16;                                            // 0x007ee07c: lui $at, 0x31
    *(uint8_t*)((s4) + 0x10bd) = v1;                            // 0x007ee080: sb $v1, 0x10bd($s4)
    a0 = 0x1f;                                                  // 0x007ee084: addiu $a0, $zero, 0x1f
    a1 = *(int8_t*)((s1) + 1);                                  // 0x007ee088: lb $a1, 1($s1)
    v1 = 0x3e;                                                  // 0x007ee08c: addiu $v1, $zero, 0x3e
    *(uint16_t*)((s4) + 0x10c0) = a1;                           // 0x007ee090: sh $a1, 0x10c0($s4)
    *(uint8_t*)((s4) + 0x10be) = s0;                            // 0x007ee094: sb $s0, 0x10be($s4)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007ee098: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x007ee09c: movz $a0, $v1, $a1
    goto label_0x7ee0bc;                                        // 0x007ee0a0: b 0x7ee0bc
    *(uint16_t*)((s4) + 0x10c2) = a0;                           // 0x007ee0a4: sh $a0, 0x10c2($s4)
label_0x7ee0a8:
    *(uint8_t*)((s4) + 0x10bd) = s0;                            // 0x007ee0a8: sb $s0, 0x10bd($s4)
    v1 = *(int8_t*)((s1) + 1);                                  // 0x007ee0ac: lb $v1, 1($s1)
    *(uint16_t*)((s4) + 0x10c0) = v1;                           // 0x007ee0b0: sh $v1, 0x10c0($s4)
    *(uint8_t*)((s4) + 0x10be) = 0;                             // 0x007ee0b4: sb $zero, 0x10be($s4)
    *(uint16_t*)((s4) + 0x10c2) = 0;                            // 0x007ee0b8: sh $zero, 0x10c2($s4)
label_0x7ee0bc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007ee0bc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007ee0c0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007ee0c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007ee0c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ee0cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ee0d0: lq $s0, 0($sp)
    return;                                                     // 0x007ee0d4: jr $ra
    sp = sp + 0x60;                                             // 0x007ee0d8: addiu $sp, $sp, 0x60
}