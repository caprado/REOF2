void func_005980d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x005980d0: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005980d4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005980d8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005980dc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005980e0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005980e4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005980e8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005980ec: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005980f0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005980f4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005980f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005980fc: sq $s0, 0($sp)
    a0 = *(int32_t*)((a1) + 0xc);                               // 0x00598100: lw $a0, 0xc($a1)
    func_0059a210();  // 59a210                                 // 0x00598104: jal 0x59a210
    a1 = sp + 0x90;                                             // 0x00598108: addiu $a1, $sp, 0x90
    func_0059a1b0();  // 59a1b0                                 // 0x0059810c: jal 0x59a1b0
    a0 = *(int32_t*)((s4) + 0xc);                               // 0x00598110: lw $a0, 0xc($s4)
    s7 = v0;                                                    // 0x00598114: move $s7, $v0
    s3 = s5;                                                    // 0x00598118: move $s3, $s5
    v0 = v0 + sp;                                               // 0x0059811c: addu $v0, $v0, $sp
    *(uint8_t*)((v0) + 0x90) = 0;                               // 0x00598120: sb $zero, 0x90($v0)
    a0 = *(uint8_t*)((s5) + 1);                                 // 0x00598124: lbu $a0, 1($s5)
    v1 = *(uint8_t*)(s5);                                       // 0x00598128: lbu $v1, 0($s5)
    v0 = *(uint8_t*)((s5) + 2);                                 // 0x0059812c: lbu $v0, 2($s5)
    a0 = a0 << 8;                                               // 0x00598130: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00598134: addu $v1, $v1, $a0
    s0 = v1 & 0xffff;                                           // 0x00598138: andi $s0, $v1, 0xffff
    v0 = s5 + v0;                                               // 0x0059813c: addu $v0, $s5, $v0
    s2 = s5 + s0;                                               // 0x00598140: addu $s2, $s5, $s0
    goto label_0x5981a4;                                        // 0x00598144: b 0x5981a4
    s5 = v0 + 3;                                                // 0x00598148: addiu $s5, $v0, 3
label_0x59814c:
    s5 = s5 + 2;                                                // 0x0059814c: addiu $s5, $s5, 2
    v0 = *(uint8_t*)(s5);                                       // 0x00598150: lbu $v0, 0($s5)
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00598154: slti $at, $v0, 0xc
    if (at == 0) goto label_0x598168;                           // 0x00598158: beqz $at, 0x598168
    a0 = s5;                                                    // 0x0059815c: move $a0, $s5
    s5 = s5 + 1;                                                // 0x00598160: addiu $s5, $s5, 1
    a0 = s5;                                                    // 0x00598164: move $a0, $s5
label_0x598168:
    a1 = s2;                                                    // 0x00598168: move $a1, $s2
    func_00597010();  // 597010                                 // 0x0059816c: jal 0x597010
    s6 = s5;                                                    // 0x00598170: move $s6, $s5
    s5 = v0;                                                    // 0x00598174: move $s5, $v0
    v1 = *(uint8_t*)(s1);                                       // 0x00598178: lbu $v1, 0($s1)
    v0 = *(uint8_t*)((s4) + 7);                                 // 0x0059817c: lbu $v0, 7($s4)
    if (v1 != v0) goto label_0x5981a4;                          // 0x00598180: bne $v1, $v0, 0x5981a4
    a2 = s5 - s6;                                               // 0x00598184: subu $a2, $s5, $s6
    if (a2 != s7) goto label_0x5981a8;                          // 0x00598188: bne $a2, $s7, 0x5981a8
    v0 = ((unsigned)s5 < (unsigned)s2) ? 1 : 0;                 // 0x0059818c: sltu $v0, $s5, $s2
    a0 = s6;                                                    // 0x00598190: move $a0, $s6
    func_005987a0();  // 5987a0                                 // 0x00598194: jal 0x5987a0
    a1 = sp + 0x90;                                             // 0x00598198: addiu $a1, $sp, 0x90
    if (v0 == 0) goto label_0x5981b0;                           // 0x0059819c: beqz $v0, 0x5981b0
    /* nop */                                                   // 0x005981a0: nop 
label_0x5981a4:
    v0 = ((unsigned)s5 < (unsigned)s2) ? 1 : 0;                 // 0x005981a4: sltu $v0, $s5, $s2
label_0x5981a8:
    if (v0 != 0) goto label_0x59814c;                           // 0x005981a8: bnez $v0, 0x59814c
    s1 = s5;                                                    // 0x005981ac: move $s1, $s5
label_0x5981b0:
    s4 = s5 - s1;                                               // 0x005981b0: subu $s4, $s5, $s1
    if (s4 <= 0) goto label_0x598220;                           // 0x005981b4: blez $s4, 0x598220
    v0 = s4;                                                    // 0x005981b8: move $v0, $s4
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x005981bc: lbu $v0, 2($s3)
    v0 = s3 + v0;                                               // 0x005981c0: addu $v0, $s3, $v0
    v0 = v0 + 3;                                                // 0x005981c4: addiu $v0, $v0, 3
    if (s1 != v0) goto label_0x5981e0;                          // 0x005981c8: bne $s1, $v0, 0x5981e0
    a0 = s5;                                                    // 0x005981cc: move $a0, $s5
    if (s5 != s2) goto label_0x5981e4;                          // 0x005981d0: bne $s5, $s2, 0x5981e4
    a1 = s2;                                                    // 0x005981d4: move $a1, $s2
    goto label_0x598220;                                        // 0x005981d8: b 0x598220
    v0 = -1;                                                    // 0x005981dc: addiu $v0, $zero, -1
label_0x5981e0:
    a1 = s2;                                                    // 0x005981e0: move $a1, $s2
label_0x5981e4:
    func_00597ea0();  // 597ea0                                 // 0x005981e4: jal 0x597ea0
    a2 = -s4;                                                   // 0x005981e8: negu $a2, $s4
    s0 = s0 - s4;                                               // 0x005981ec: subu $s0, $s0, $s4
    if (s0 >= 0) goto label_0x598204;                           // 0x005981f0: bgez $s0, 0x598204
    v0 = s0 & 0xff;                                             // 0x005981f4: andi $v0, $s0, 0xff
    if (v0 == 0) goto label_0x598204;                           // 0x005981f8: beqz $v0, 0x598204
    /* nop */                                                   // 0x005981fc: nop 
    v0 = v0 + -0x100;                                           // 0x00598200: addiu $v0, $v0, -0x100
label_0x598204:
    *(uint8_t*)(s3) = v0;                                       // 0x00598204: sb $v0, 0($s3)
    if (s0 >= 0) goto label_0x598218;                           // 0x00598208: bgez $s0, 0x598218
    v0 = s0 >> 8;                                               // 0x0059820c: sra $v0, $s0, 8
    v0 = s0 + 0xff;                                             // 0x00598210: addiu $v0, $s0, 0xff
    v0 = v0 >> 8;                                               // 0x00598214: sra $v0, $v0, 8
label_0x598218:
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x00598218: sb $v0, 1($s3)
    v0 = s4;                                                    // 0x0059821c: move $v0, $s4
label_0x598220:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00598220: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00598224: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00598228: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059822c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00598230: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00598234: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00598238: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059823c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598240: lq $s0, 0($sp)
    return;                                                     // 0x00598244: jr $ra
    sp = sp + 0x110;                                            // 0x00598248: addiu $sp, $sp, 0x110
}