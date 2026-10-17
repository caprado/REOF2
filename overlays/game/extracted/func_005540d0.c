void func_005540d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005540d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005540d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005540d8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005540dc: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x5540f0;                           // 0x005540e0: beqz $v1, 0x5540f0
    s0 = a0;                                                    // 0x005540e4: move $s0, $a0
    goto label_0x554108;                                        // 0x005540e8: b 0x554108
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005540ec: lh $v1, 0xe($s0)
label_0x5540f0:
    a0 = v1 + 1;                                                // 0x005540f0: addiu $a0, $v1, 1
    v1 = 1;                                                     // 0x005540f4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005540f8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005540fc: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x00554100: sh $zero, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00554104: lh $v1, 0xe($s0)
label_0x554108:
    if (v1 <= 0) goto label_0x554118;                           // 0x00554108: blez $v1, 0x554118
    /* nop */                                                   // 0x0055410c: nop 
    v1 = v1 + -1;                                               // 0x00554110: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00554114: sh $v1, 0xe($s0)
label_0x554118:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00554118: lh $v1, 0xe($s0)
    if (v1 > 0) goto label_0x554144;                            // 0x0055411c: bgtz $v1, 0x554144
    /* nop */                                                   // 0x00554120: nop 
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x00554124: lbu $v1, 0x116($s0)
    if (v1 == 0) goto label_0x554144;                           // 0x00554128: beqz $v1, 0x554144
    a0 = s0 + 0x38;                                             // 0x0055412c: addiu $a0, $s0, 0x38
    a1 = 0x36;                                                  // 0x00554130: addiu $a1, $zero, 0x36
    func_001b8170();  // 1b8170                                 // 0x00554134: jal 0x1b8170
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x00554138: sb $zero, 0x116($s0)
    v1 = 0xf;                                                   // 0x0055413c: addiu $v1, $zero, 0xf
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00554140: sh $v1, 0xe($s0)
label_0x554144:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x00554144: lh $a0, 0xc($s0)
    a1 = 0x49 << 16;                                            // 0x00554148: lui $a1, 0x49
    v1 = 1;                                                     // 0x0055414c: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00554150: addiu $a1, $a1, -0x10
    a2 = a0 >> 5;                                               // 0x00554154: sra $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x00554158: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x0055415c: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x00554160: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00554164: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00554168: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0055416c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x55418c;                           // 0x00554170: beqz $v1, 0x55418c
    /* nop */                                                   // 0x00554174: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00554178: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0055417c: move $a0, $s0
    v0 = v0 | 1;                                                // 0x00554180: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00554184: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00554188: sb $v0, 0x115($s0)
label_0x55418c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055418c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554190: lq $s0, 0($sp)
    return;                                                     // 0x00554194: jr $ra
    sp = sp + 0x20;                                             // 0x00554198: addiu $sp, $sp, 0x20
}