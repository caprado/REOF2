void func_007dcfa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dcfa0: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007dcfa4: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dcfa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dcfac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dcfb0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd0cc;                          // 0x007dcfb4: beq $a1, $v1, 0x7dd0cc
    s0 = a0;                                                    // 0x007dcfb8: move $s0, $a0
    v1 = 0x96;                                                  // 0x007dcfbc: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd0cc;                          // 0x007dcfc0: beq $a1, $v1, 0x7dd0cc
    v1 = 0xd2;                                                  // 0x007dcfc4: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7dd0cc;                          // 0x007dcfc8: beq $a1, $v1, 0x7dd0cc
    /* nop */                                                   // 0x007dcfcc: nop 
    v1 = 0xc8;                                                  // 0x007dcfd0: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd0cc;                          // 0x007dcfd4: beq $a1, $v1, 0x7dd0cc
    v1 = 0x64;                                                  // 0x007dcfd8: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd0b4;                          // 0x007dcfdc: beq $a1, $v1, 0x7dd0b4
    /* nop */                                                   // 0x007dcfe0: nop 
    v1 = 0x3c;                                                  // 0x007dcfe4: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd09c;                          // 0x007dcfe8: beq $a1, $v1, 0x7dd09c
    v1 = 0x32;                                                  // 0x007dcfec: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd084;                          // 0x007dcff0: beq $a1, $v1, 0x7dd084
    /* nop */                                                   // 0x007dcff4: nop 
    v1 = 1;                                                     // 0x007dcff8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd028;                          // 0x007dcffc: beq $a1, $v1, 0x7dd028
    a0 = s0;                                                    // 0x007dd000: move $a0, $s0
    if (a1 == 0) goto label_0x7dd014;                           // 0x007dd004: beqz $a1, 0x7dd014
    /* nop */                                                   // 0x007dd008: nop 
    goto label_0x7dd0e4;                                        // 0x007dd00c: b 0x7dd0e4
    v1 = 0xff;                                                  // 0x007dd010: addiu $v1, $zero, 0xff
label_0x7dd014:
    v0 = a1 + 1;                                                // 0x007dd014: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd018: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd01c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd020: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dd024: move $a0, $s0
label_0x7dd028:
    func_007e2f50();  // 7e2f50                                 // 0x007dd028: jal 0x7e2f50
    /* nop */                                                   // 0x007dd02c: nop 
    if (v0 != 0) goto label_0x7dd0e8;                           // 0x007dd030: bnez $v0, 0x7dd0e8
    a0 = s0;                                                    // 0x007dd034: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd038: jal 0x7e2f90
    /* nop */                                                   // 0x007dd03c: nop 
    if (v0 != 0) goto label_0x7dd0e8;                           // 0x007dd040: bnez $v0, 0x7dd0e8
    a0 = s0;                                                    // 0x007dd044: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dd048: jal 0x7e25c0
    /* nop */                                                   // 0x007dd04c: nop 
    if (v0 != 0) goto label_0x7dd0e8;                           // 0x007dd050: bnez $v0, 0x7dd0e8
    a0 = s0;                                                    // 0x007dd054: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd058: jal 0x7e2400
    a1 = 0;                                                     // 0x007dd05c: move $a1, $zero
    if (v0 != 0) goto label_0x7dd0e8;                           // 0x007dd060: bnez $v0, 0x7dd0e8
    /* nop */                                                   // 0x007dd064: nop 
    v1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007dd068: lbu $v1, 0xc8c($s0)
    if (v1 != 0) goto label_0x7dd0e8;                           // 0x007dd06c: bnez $v1, 0x7dd0e8
    a0 = 2;                                                     // 0x007dd070: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dd074: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dd078: sb $a0, 0x1057($s0)
    goto label_0x7dd0e8;                                        // 0x007dd07c: b 0x7dd0e8
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd080: sb $v1, 0x1019($s0)
label_0x7dd084:
    func_007de670();  // 7de670                                 // 0x007dd084: jal 0x7de670
    /* nop */                                                   // 0x007dd088: nop 
    if (v0 == 0) goto label_0x7dd0e8;                           // 0x007dd08c: beqz $v0, 0x7dd0e8
    v1 = 0xff;                                                  // 0x007dd090: addiu $v1, $zero, 0xff
    goto label_0x7dd0e8;                                        // 0x007dd094: b 0x7dd0e8
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd098: sb $v1, 0x1019($s0)
label_0x7dd09c:
    func_007de880();  // 7de880                                 // 0x007dd09c: jal 0x7de880
    /* nop */                                                   // 0x007dd0a0: nop 
    if (v0 == 0) goto label_0x7dd0e8;                           // 0x007dd0a4: beqz $v0, 0x7dd0e8
    v1 = 0xff;                                                  // 0x007dd0a8: addiu $v1, $zero, 0xff
    goto label_0x7dd0e8;                                        // 0x007dd0ac: b 0x7dd0e8
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd0b0: sb $v1, 0x1019($s0)
label_0x7dd0b4:
    func_007de780();  // 7de780                                 // 0x007dd0b4: jal 0x7de780
    /* nop */                                                   // 0x007dd0b8: nop 
    if (v0 == 0) goto label_0x7dd0e8;                           // 0x007dd0bc: beqz $v0, 0x7dd0e8
    v1 = 0xff;                                                  // 0x007dd0c0: addiu $v1, $zero, 0xff
    goto label_0x7dd0e8;                                        // 0x007dd0c4: b 0x7dd0e8
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd0c8: sb $v1, 0x1019($s0)
label_0x7dd0cc:
    func_007dfd00();  // 7dfd00                                 // 0x007dd0cc: jal 0x7dfd00
    a0 = s0;                                                    // 0x007dd0d0: move $a0, $s0
    if (v0 == 0) goto label_0x7dd0e8;                           // 0x007dd0d4: beqz $v0, 0x7dd0e8
    v1 = 0xff;                                                  // 0x007dd0d8: addiu $v1, $zero, 0xff
    goto label_0x7dd0e8;                                        // 0x007dd0dc: b 0x7dd0e8
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd0e0: sb $v1, 0x1019($s0)
label_0x7dd0e4:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd0e4: sb $v1, 0x1019($s0)
label_0x7dd0e8:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd0e8: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007dd0ec: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd100;                          // 0x007dd0f0: bne $a0, $v1, 0x7dd100
    /* nop */                                                   // 0x007dd0f4: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd0f8: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd0fc: sb $zero, 0x1019($s0)
label_0x7dd100:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd100: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd104: lq $s0, 0($sp)
    return;                                                     // 0x007dd108: jr $ra
    sp = sp + 0x20;                                             // 0x007dd10c: addiu $sp, $sp, 0x20
}