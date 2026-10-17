void func_005dda30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dda30: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x005dda34: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dda38: sd $ra, 0x20($sp)
    v1 = 2;                                                     // 0x005dda3c: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dda40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dda44: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dda48: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005dda4c: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dda50: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x005dda54: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x005dda58: sb $a2, 0xc9e($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dda5c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ddb24;                          // 0x005dda60: beq $a1, $v1, 0x5ddb24
    s0 = a0;                                                    // 0x005dda64: move $s0, $a0
    if (a1 == a2) goto label_0x5dda8c;                          // 0x005dda68: beq $a1, $a2, 0x5dda8c
    at = 0x49 << 16;                                            // 0x005dda6c: lui $at, 0x49
    if (a1 == 0) goto label_0x5dda80;                           // 0x005dda70: beqz $a1, 0x5dda80
    v1 = a1 + 1;                                                // 0x005dda74: addiu $v1, $a1, 1
    goto label_0x5ddb80;                                        // 0x005dda78: b 0x5ddb80
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dda7c: ld $ra, 0x20($sp)
label_0x5dda80:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dda80: sb $v1, 0xa($s0)
    goto label_0x5ddb7c;                                        // 0x005dda84: b 0x5ddb7c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005dda88: sb $zero, 1($s0)
label_0x5dda8c:
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005dda8c: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005dda90: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005dda94: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5ddb7c;                          // 0x005dda98: bne $s1, $v0, 0x5ddb7c
    /* nop */                                                   // 0x005dda9c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddaa0: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005ddaa4: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005ddaa8: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x005ddaac: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ddab0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ddab4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ddab8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ddabc: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5ddb7c;                           // 0x005ddac0: beqz $v1, 0x5ddb7c
    /* nop */                                                   // 0x005ddac4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ddac8: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x005ddacc: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x005ddad0: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x005ddad4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ddad8: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddadc: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ddae0: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x005ddae4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ddae8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005ddaec: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x005ddaf0: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005ddaf4: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x005ddaf8: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ddafc: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x005ddb00: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005ddb04: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ddb08: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005ddb0c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005ddb10: nop 
    /* nop */                                                   // 0x005ddb14: nop 
    v1 = lo;                                                    // 0x005ddb18: mflo $v1
    goto label_0x5ddb7c;                                        // 0x005ddb1c: b 0x5ddb7c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ddb20: sh $v1, 0xe($s0)
label_0x5ddb24:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ddb24: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ddb28: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ddb2c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ddb30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ddb34: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5ddb7c;                           // 0x005ddb38: bgez $v1, 0x5ddb7c
    a3 = 4;                                                     // 0x005ddb3c: addiu $a3, $zero, 4
    v0 = 0x76 << 16;                                            // 0x005ddb40: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005ddb44: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005ddb48: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddb4c: lbu $a2, 0xbb0($s0)
    a1 = 0x32;                                                  // 0x005ddb50: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005ddb54: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005ddb58: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005ddb5c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ddb60: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005ddb64: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005ddb68: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005ddb6c: move $a0, $s0
    a1 = 5;                                                     // 0x005ddb70: addiu $a1, $zero, 5
    func_005de620();  // 5de620                                 // 0x005ddb74: jal 0x5de620
    a2 = 3;                                                     // 0x005ddb78: addiu $a2, $zero, 3
label_0x5ddb7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ddb7c: ld $ra, 0x20($sp)
label_0x5ddb80:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ddb80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ddb84: lq $s0, 0($sp)
    return;                                                     // 0x005ddb88: jr $ra
    sp = sp + 0x30;                                             // 0x005ddb8c: addiu $sp, $sp, 0x30
}