void func_00562600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562600: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562604: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562608: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0056260c: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x00562610: move $s0, $a0
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00562614: lbu $a1, 8($a0)
    a0 = 1;                                                     // 0x00562618: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x562694;                          // 0x0056261c: bne $a1, $a0, 0x562694
    v1 = 3;                                                     // 0x00562620: addiu $v1, $zero, 3
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00562624: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x562690;                           // 0x00562628: bnez $v1, 0x562690
    /* nop */                                                   // 0x0056262c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00562630: jal 0x1ae5c0
    /* nop */                                                   // 0x00562634: nop 
    v1 = v0 & 0xffff;                                           // 0x00562638: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0056263c: addiu $a0, $zero, 1
    v0 = 3;                                                     // 0x00562640: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00562644: div $zero, $v1, $v0
    /* nop */                                                   // 0x00562648: nop 
    /* nop */                                                   // 0x0056264c: nop 
    v0 = hi;                                                    // 0x00562650: mfhi $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00562654: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00562658: sb $v0, 0xb($s0)
    a0 = v0 & 0xffff;                                           // 0x0056265c: andi $a0, $v0, 0xffff
    v1 = 0xb4;                                                  // 0x00562660: addiu $v1, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00562664: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00562668: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0056266c: nop 
    a0 = hi;                                                    // 0x00562670: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x00562674: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00562678: div $zero, $a0, $v1
    /* nop */                                                   // 0x0056267c: nop 
    /* nop */                                                   // 0x00562680: nop 
    v1 = lo;                                                    // 0x00562684: mflo $v1
    goto label_0x5626f8;                                        // 0x00562688: b 0x5626f8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0056268c: sh $v1, 0xe($s0)
label_0x562690:
    v1 = 3;                                                     // 0x00562690: addiu $v1, $zero, 3
label_0x562694:
    if (a1 != v1) goto label_0x5626d4;                          // 0x00562694: bne $a1, $v1, 0x5626d4
    v1 = 4;                                                     // 0x00562698: addiu $v1, $zero, 4
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0056269c: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5626d0;                           // 0x005626a0: bnez $v1, 0x5626d0
    a0 = 1;                                                     // 0x005626a4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005626a8: jal 0x1ae5c0
    /* nop */                                                   // 0x005626ac: nop 
    a0 = v0 & 0xffff;                                           // 0x005626b0: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x005626b4: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005626b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005626bc: nop 
    /* nop */                                                   // 0x005626c0: nop 
    v1 = hi;                                                    // 0x005626c4: mfhi $v1
    goto label_0x5626f8;                                        // 0x005626c8: b 0x5626f8
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005626cc: sb $v1, 0xb($s0)
label_0x5626d0:
    v1 = 4;                                                     // 0x005626d0: addiu $v1, $zero, 4
label_0x5626d4:
    if (a1 != v1) goto label_0x5626f8;                          // 0x005626d4: bne $a1, $v1, 0x5626f8
    /* nop */                                                   // 0x005626d8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005626dc: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5626f8;                           // 0x005626e0: bnez $v1, 0x5626f8
    /* nop */                                                   // 0x005626e4: nop 
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x005626e8: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x005626ec: jal 0x611330
    a0 = s0;                                                    // 0x005626f0: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005626f4: sh $v0, 0xe($s0)
label_0x5626f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005626f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005626fc: lq $s0, 0($sp)
    return;                                                     // 0x00562700: jr $ra
    sp = sp + 0x20;                                             // 0x00562704: addiu $sp, $sp, 0x20
}