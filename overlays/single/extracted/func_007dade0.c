void func_007dade0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007dade0: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x007dade4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007dade8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dadec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dadf0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007dadf4: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dadf8: lbu $a0, 0x1024($a0)
    if (a0 == v0) goto label_0x7dae78;                          // 0x007dadfc: beq $a0, $v0, 0x7dae78
    s0 = -1;                                                    // 0x007dae00: addiu $s0, $zero, -1
    v1 = 1;                                                     // 0x007dae04: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7dae28;                          // 0x007dae08: beq $a0, $v1, 0x7dae28
    /* nop */                                                   // 0x007dae0c: nop 
    if (a0 == 0) goto label_0x7dae20;                           // 0x007dae10: beqz $a0, 0x7dae20
    v0 = a0 + 1;                                                // 0x007dae14: addiu $v0, $a0, 1
    goto label_0x7daf08;                                        // 0x007dae18: b 0x7daf08
    a0 = s1;                                                    // 0x007dae1c: move $a0, $s1
label_0x7dae20:
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007dae20: sb $v0, 0x1024($s1)
    *(uint8_t*)((s1) + 0x1056) = v1;                            // 0x007dae24: sb $v1, 0x1056($s1)
label_0x7dae28:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007dae28: lbu $v1, 0x54b($s1)
    v0 = 0x27;                                                  // 0x007dae2c: addiu $v0, $zero, 0x27
    if (v1 != v0) goto label_0x7dae48;                          // 0x007dae30: bne $v1, $v0, 0x7dae48
    /* nop */                                                   // 0x007dae34: nop 
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007dae38: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007dae3c: addiu $v0, $v0, 1
    goto label_0x7dae78;                                        // 0x007dae40: b 0x7dae78
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007dae44: sb $v0, 0x1024($s1)
label_0x7dae48:
    v0 = *(uint16_t*)((s1) + 0x1070);                           // 0x007dae48: lhu $v0, 0x1070($s1)
    a0 = s1;                                                    // 0x007dae4c: move $a0, $s1
    v0 = v0 >> 8;                                               // 0x007dae50: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007dae54: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007dae58: andi $a1, $v0, 0xff
    s0 = v0;                                                    // 0x007dae5c: move $s0, $v0
    v0 = -1;                                                    // 0x007dae60: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x7daf04;                          // 0x007dae64: bne $s0, $v0, 0x7daf04
    /* nop */                                                   // 0x007dae68: nop 
    v0 = 1;                                                     // 0x007dae6c: addiu $v0, $zero, 1
    goto label_0x7daf04;                                        // 0x007dae70: b 0x7daf04
    *(uint8_t*)((s1) + 0x100f) = v0;                            // 0x007dae74: sb $v0, 0x100f($s1)
label_0x7dae78:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007dae78: lbu $v1, 0x54b($s1)
    v0 = 0x27;                                                  // 0x007dae7c: addiu $v0, $zero, 0x27
    if (v1 != v0) goto label_0x7daecc;                          // 0x007dae80: bne $v1, $v0, 0x7daecc
    a0 = s1 + 0x38;                                             // 0x007dae84: addiu $a0, $s1, 0x38
    func_00343140();  // 343140                                 // 0x007dae88: jal 0x343140
    a1 = s1 + 0x1038;                                           // 0x007dae8c: addiu $a1, $s1, 0x1038
    v1 = v0 & 0xffff;                                           // 0x007dae90: andi $v1, $v0, 0xffff
    at = 0 | 0x8001;                                            // 0x007dae94: ori $at, $zero, 0x8001
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x007dae98: lhu $v0, 0x92($s1)
    v0 = v0 - v1;                                               // 0x007dae9c: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x007daea0: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x007daea4: slt $at, $v0, $at
    if (at != 0) goto label_0x7daeb8;                           // 0x007daea8: bnez $at, 0x7daeb8
    /* nop */                                                   // 0x007daeac: nop 
    goto label_0x7daec0;                                        // 0x007daeb0: b 0x7daec0
    *(uint16_t*)((s1) + 0x1054) = 0;                            // 0x007daeb4: sh $zero, 0x1054($s1)
label_0x7daeb8:
    v0 = 1;                                                     // 0x007daeb8: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007daebc: sh $v0, 0x1054($s1)
label_0x7daec0:
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007daec0: sb $zero, 0x100e($s1)
    goto label_0x7daf04;                                        // 0x007daec4: b 0x7daf04
    s0 = 3;                                                     // 0x007daec8: addiu $s0, $zero, 3
label_0x7daecc:
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007daecc: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007daed0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7daef0;                          // 0x007daed4: bne $v1, $v0, 0x7daef0
    a0 = s1 + 0x38;                                             // 0x007daed8: addiu $a0, $s1, 0x38
    a0 = s1;                                                    // 0x007daedc: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007daee0: jal 0x7da650
    a1 = 0;                                                     // 0x007daee4: move $a1, $zero
    goto label_0x7daf04;                                        // 0x007daee8: b 0x7daf04
    /* nop */                                                   // 0x007daeec: nop 
label_0x7daef0:
    a1 = s1 + 0x1038;                                           // 0x007daef0: addiu $a1, $s1, 0x1038
    func_00343140();  // 343140                                 // 0x007daef4: jal 0x343140
    *(uint8_t*)((s1) + 0x1056) = 0;                             // 0x007daef8: sb $zero, 0x1056($s1)
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007daefc: sh $v0, 0x1054($s1)
    s0 = 0;                                                     // 0x007daf00: move $s0, $zero
label_0x7daf04:
    a0 = s1;                                                    // 0x007daf04: move $a0, $s1
label_0x7daf08:
    func_007dbc90();  // 7dbc90                                 // 0x007daf08: jal 0x7dbc90
    a1 = s0;                                                    // 0x007daf0c: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007daf10: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007daf14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007daf18: lq $s0, 0($sp)
    return;                                                     // 0x007daf1c: jr $ra
    sp = sp + 0x30;                                             // 0x007daf20: addiu $sp, $sp, 0x30
}