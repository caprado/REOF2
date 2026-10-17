void func_007d4ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007d4ff0: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007d4ff4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d4ff8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d4ffc: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x007d5000: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d5004: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d5008: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d500c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007d5010: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007d5014: sq $s0, 0($sp)
    s1 = a1 & 0xffff;                                           // 0x007d5018: andi $s1, $a1, 0xffff
    s0 = s1;                                                    // 0x007d501c: move $s0, $s1
label_0x7d5020:
    a0 = *(uint8_t*)((s3) + 6);                                 // 0x007d5020: lbu $a0, 6($s3)
    v1 = 2;                                                     // 0x007d5024: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d5060;                          // 0x007d5028: beq $a0, $v1, 0x7d5060
    /* nop */                                                   // 0x007d502c: nop 
    v1 = 1;                                                     // 0x007d5030: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d5044;                          // 0x007d5034: beq $a0, $v1, 0x7d5044
    /* nop */                                                   // 0x007d5038: nop 
    goto label_0x7d50a0;                                        // 0x007d503c: b 0x7d50a0
    *(uint8_t*)(s4) = 0;                                        // 0x007d5040: sb $zero, 0($s4)
label_0x7d5044:
    a0 = s3;                                                    // 0x007d5044: move $a0, $s3
    func_007d5140();  // 7d5140                                 // 0x007d5048: jal 0x7d5140
    a1 = sp + 0xe0;                                             // 0x007d504c: addiu $a1, $sp, 0xe0
    if (s1 <= 0) goto label_0x7d50a8;                           // 0x007d5050: blez $s1, 0x7d50a8
    s2 = s2 + 1;                                                // 0x007d5054: addiu $s2, $s2, 1
    goto label_0x7d50a8;                                        // 0x007d5058: b 0x7d50a8
    s1 = s1 + -1;                                               // 0x007d505c: addiu $s1, $s1, -1
label_0x7d5060:
    a0 = s3;                                                    // 0x007d5060: move $a0, $s3
    a1 = sp + 0xe0;                                             // 0x007d5064: addiu $a1, $sp, 0xe0
    a2 = sp + 0xa0;                                             // 0x007d5068: addiu $a2, $sp, 0xa0
    func_007d5200();  // 7d5200                                 // 0x007d506c: jal 0x7d5200
    a3 = sp + 0x60;                                             // 0x007d5070: addiu $a3, $sp, 0x60
    a0 = *(uint16_t*)((s3) + 4);                                // 0x007d5074: lhu $a0, 4($s3)
    v1 = 0x7d << 16;                                            // 0x007d5078: lui $v1, 0x7d
    v1 = 0x007d6fc0;  // v1 + 0x6fc0                            // 0x007d507c: addiu $v1, $v1, 0x6fc0
    v1 = v1 + a0;                                               // 0x007d5080: addu $v1, $v1, $a0
    a0 = *(int8_t*)(v1);                                        // 0x007d5084: lb $a0, 0($v1)
    v1 = (s1 < a0) ? 1 : 0;                                     // 0x007d5088: slt $v1, $s1, $a0
    if (v1 != 0) goto label_0x7d50a8;                           // 0x007d508c: bnez $v1, 0x7d50a8
    s2 = s2 + a0;                                               // 0x007d5090: addu $s2, $s2, $a0
    goto label_0x7d50a8;                                        // 0x007d5094: b 0x7d50a8
    s1 = s1 - a0;                                               // 0x007d5098: subu $s1, $s1, $a0
    *(uint8_t*)(s4) = 0;                                        // 0x007d509c: sb $zero, 0($s4)
label_0x7d50a0:
    goto label_0x7d5124;                                        // 0x007d50a0: b 0x7d5124
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d50a4: ld $ra, 0x50($sp)
label_0x7d50a8:
    v1 = s2 + -1;                                               // 0x007d50a8: addiu $v1, $s2, -1
    at = (v1 < s0) ? 1 : 0;                                     // 0x007d50ac: slt $at, $v1, $s0
    if (at != 0) goto label_0x7d5020;                           // 0x007d50b0: bnez $at, 0x7d5020
    s3 = s3 + 0x10;                                             // 0x007d50b4: addiu $s3, $s3, 0x10
    v1 = 2;                                                     // 0x007d50b8: addiu $v1, $zero, 2
    if (s1 == v1) goto label_0x7d510c;                          // 0x007d50bc: beq $s1, $v1, 0x7d510c
    a0 = s4;                                                    // 0x007d50c0: move $a0, $s4
    v1 = 1;                                                     // 0x007d50c4: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x7d50f8;                          // 0x007d50c8: beq $s1, $v1, 0x7d50f8
    a0 = s4;                                                    // 0x007d50cc: move $a0, $s4
    if (s1 == 0) goto label_0x7d50e4;                           // 0x007d50d0: beqz $s1, 0x7d50e4
    a0 = s4;                                                    // 0x007d50d4: move $a0, $s4
    goto label_0x7d5120;                                        // 0x007d50d8: b 0x7d5120
    *(uint8_t*)(s4) = 0;                                        // 0x007d50dc: sb $zero, 0($s4)
    a0 = s4;                                                    // 0x007d50e0: move $a0, $s4
label_0x7d50e4:
    func_0010ac68();  // 10ac68                                 // 0x007d50e4: jal 0x10ac68
    a1 = sp + 0xe0;                                             // 0x007d50e8: addiu $a1, $sp, 0xe0
    goto label_0x7d5120;                                        // 0x007d50ec: b 0x7d5120
    /* nop */                                                   // 0x007d50f0: nop 
    a0 = s4;                                                    // 0x007d50f4: move $a0, $s4
label_0x7d50f8:
    func_0010ac68();  // 10ac68                                 // 0x007d50f8: jal 0x10ac68
    a1 = sp + 0xa0;                                             // 0x007d50fc: addiu $a1, $sp, 0xa0
    goto label_0x7d5120;                                        // 0x007d5100: b 0x7d5120
    /* nop */                                                   // 0x007d5104: nop 
    a0 = s4;                                                    // 0x007d5108: move $a0, $s4
label_0x7d510c:
    func_0010ac68();  // 10ac68                                 // 0x007d510c: jal 0x10ac68
    a1 = sp + 0x60;                                             // 0x007d5110: addiu $a1, $sp, 0x60
    goto label_0x7d5120;                                        // 0x007d5114: b 0x7d5120
    /* nop */                                                   // 0x007d5118: nop 
    *(uint8_t*)(s4) = 0;                                        // 0x007d511c: sb $zero, 0($s4)
label_0x7d5120:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d5120: ld $ra, 0x50($sp)
label_0x7d5124:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d5124: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d5128: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d512c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d5130: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d5134: lq $s0, 0($sp)
    return;                                                     // 0x007d5138: jr $ra
    sp = sp + 0x120;                                            // 0x007d513c: addiu $sp, $sp, 0x120
}