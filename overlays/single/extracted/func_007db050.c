void func_007db050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007db050: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x007db054: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007db058: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007db05c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db060: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007db064: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db068: lbu $a0, 0x1024($a0)
    if (a0 == v0) goto label_0x7db0e8;                          // 0x007db06c: beq $a0, $v0, 0x7db0e8
    s0 = -1;                                                    // 0x007db070: addiu $s0, $zero, -1
    v1 = 1;                                                     // 0x007db074: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7db098;                          // 0x007db078: beq $a0, $v1, 0x7db098
    /* nop */                                                   // 0x007db07c: nop 
    if (a0 == 0) goto label_0x7db090;                           // 0x007db080: beqz $a0, 0x7db090
    v0 = a0 + 1;                                                // 0x007db084: addiu $v0, $a0, 1
    goto label_0x7db178;                                        // 0x007db088: b 0x7db178
    a0 = s1;                                                    // 0x007db08c: move $a0, $s1
label_0x7db090:
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db090: sb $v0, 0x1024($s1)
    *(uint8_t*)((s1) + 0x1056) = v1;                            // 0x007db094: sb $v1, 0x1056($s1)
label_0x7db098:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db098: lbu $v1, 0x54b($s1)
    v0 = 0x31;                                                  // 0x007db09c: addiu $v0, $zero, 0x31
    if (v1 != v0) goto label_0x7db0b8;                          // 0x007db0a0: bne $v1, $v0, 0x7db0b8
    /* nop */                                                   // 0x007db0a4: nop 
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007db0a8: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007db0ac: addiu $v0, $v0, 1
    goto label_0x7db0e8;                                        // 0x007db0b0: b 0x7db0e8
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db0b4: sb $v0, 0x1024($s1)
label_0x7db0b8:
    v0 = *(uint16_t*)((s1) + 0x1070);                           // 0x007db0b8: lhu $v0, 0x1070($s1)
    a0 = s1;                                                    // 0x007db0bc: move $a0, $s1
    v0 = v0 >> 8;                                               // 0x007db0c0: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007db0c4: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007db0c8: andi $a1, $v0, 0xff
    s0 = v0;                                                    // 0x007db0cc: move $s0, $v0
    v0 = -1;                                                    // 0x007db0d0: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x7db174;                          // 0x007db0d4: bne $s0, $v0, 0x7db174
    /* nop */                                                   // 0x007db0d8: nop 
    v0 = 1;                                                     // 0x007db0dc: addiu $v0, $zero, 1
    goto label_0x7db174;                                        // 0x007db0e0: b 0x7db174
    *(uint8_t*)((s1) + 0x100f) = v0;                            // 0x007db0e4: sb $v0, 0x100f($s1)
label_0x7db0e8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db0e8: lbu $v1, 0x54b($s1)
    v0 = 0x31;                                                  // 0x007db0ec: addiu $v0, $zero, 0x31
    if (v1 != v0) goto label_0x7db13c;                          // 0x007db0f0: bne $v1, $v0, 0x7db13c
    a0 = s1 + 0x38;                                             // 0x007db0f4: addiu $a0, $s1, 0x38
    func_00343140();  // 343140                                 // 0x007db0f8: jal 0x343140
    a1 = s1 + 0x1038;                                           // 0x007db0fc: addiu $a1, $s1, 0x1038
    v1 = v0 & 0xffff;                                           // 0x007db100: andi $v1, $v0, 0xffff
    at = 0 | 0x8001;                                            // 0x007db104: ori $at, $zero, 0x8001
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x007db108: lhu $v0, 0x92($s1)
    v0 = v0 - v1;                                               // 0x007db10c: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x007db110: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x007db114: slt $at, $v0, $at
    if (at != 0) goto label_0x7db128;                           // 0x007db118: bnez $at, 0x7db128
    /* nop */                                                   // 0x007db11c: nop 
    goto label_0x7db130;                                        // 0x007db120: b 0x7db130
    *(uint16_t*)((s1) + 0x1054) = 0;                            // 0x007db124: sh $zero, 0x1054($s1)
label_0x7db128:
    v0 = 1;                                                     // 0x007db128: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007db12c: sh $v0, 0x1054($s1)
label_0x7db130:
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007db130: sb $zero, 0x100e($s1)
    goto label_0x7db174;                                        // 0x007db134: b 0x7db174
    s0 = 3;                                                     // 0x007db138: addiu $s0, $zero, 3
label_0x7db13c:
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007db13c: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007db140: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7db160;                          // 0x007db144: bne $v1, $v0, 0x7db160
    a0 = s1 + 0x38;                                             // 0x007db148: addiu $a0, $s1, 0x38
    a0 = s1;                                                    // 0x007db14c: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007db150: jal 0x7da650
    a1 = 0;                                                     // 0x007db154: move $a1, $zero
    goto label_0x7db174;                                        // 0x007db158: b 0x7db174
    /* nop */                                                   // 0x007db15c: nop 
label_0x7db160:
    a1 = s1 + 0x1038;                                           // 0x007db160: addiu $a1, $s1, 0x1038
    func_00343140();  // 343140                                 // 0x007db164: jal 0x343140
    *(uint8_t*)((s1) + 0x1056) = 0;                             // 0x007db168: sb $zero, 0x1056($s1)
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007db16c: sh $v0, 0x1054($s1)
    s0 = 0;                                                     // 0x007db170: move $s0, $zero
label_0x7db174:
    a0 = s1;                                                    // 0x007db174: move $a0, $s1
label_0x7db178:
    func_007dbc90();  // 7dbc90                                 // 0x007db178: jal 0x7dbc90
    a1 = s0;                                                    // 0x007db17c: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007db180: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007db184: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db188: lq $s0, 0($sp)
    return;                                                     // 0x007db18c: jr $ra
    sp = sp + 0x30;                                             // 0x007db190: addiu $sp, $sp, 0x30
}