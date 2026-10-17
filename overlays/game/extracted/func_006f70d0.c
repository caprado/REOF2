void func_006f70d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f70d0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006f70d4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f70d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f70dc: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006f70e0: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006f70e4: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006f70e8: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x6f7194;                          // 0x006f70ec: beq $a1, $v1, 0x6f7194
    s0 = a0;                                                    // 0x006f70f0: move $s0, $a0
    v1 = 3;                                                     // 0x006f70f4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6f7198;                          // 0x006f70f8: beq $a1, $v1, 0x6f7198
    a0 = s0;                                                    // 0x006f70fc: move $a0, $s0
    v1 = 2;                                                     // 0x006f7100: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f7194;                          // 0x006f7104: beq $a1, $v1, 0x6f7194
    a0 = 1;                                                     // 0x006f7108: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6f711c;                          // 0x006f710c: beq $a1, $a0, 0x6f711c
    /* nop */                                                   // 0x006f7110: nop 
    goto label_0x6f7194;                                        // 0x006f7114: b 0x6f7194
    /* nop */                                                   // 0x006f7118: nop 
label_0x6f711c:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006f711c: lbu $a1, 9($s0)
    v1 = 8;                                                     // 0x006f7120: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x6f714c;                          // 0x006f7124: beq $a1, $v1, 0x6f714c
    /* nop */                                                   // 0x006f7128: nop 
    if (a1 == 0) goto label_0x6f713c;                           // 0x006f712c: beqz $a1, 0x6f713c
    /* nop */                                                   // 0x006f7130: nop 
    goto label_0x6f7194;                                        // 0x006f7134: b 0x6f7194
    /* nop */                                                   // 0x006f7138: nop 
label_0x6f713c:
    func_00611550();  // 611550                                 // 0x006f713c: jal 0x611550
    /* nop */                                                   // 0x006f7140: nop 
    goto label_0x6f7194;                                        // 0x006f7144: b 0x6f7194
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f7148: sh $v0, 0xe($s0)
label_0x6f714c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006f714c: jal 0x1ae5c0
    /* nop */                                                   // 0x006f7150: nop 
    a0 = v0 & 0xffff;                                           // 0x006f7154: andi $a0, $v0, 0xffff
    v1 = 9;                                                     // 0x006f7158: addiu $v1, $zero, 9
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006f715c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006f7160: nop 
    /* nop */                                                   // 0x006f7164: nop 
    a0 = hi;                                                    // 0x006f7168: mfhi $a0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f716c: lbu $v1, -0x5f20($gp)
    a1 = a0 + 2;                                                // 0x006f7170: addiu $a1, $a0, 2
    a0 = a1 << 4;                                               // 0x006f7174: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006f7178: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006f717c: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006f7180: div $zero, $a0, $v1
    /* nop */                                                   // 0x006f7184: nop 
    /* nop */                                                   // 0x006f7188: nop 
    v1 = lo;                                                    // 0x006f718c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f7190: sh $v1, 0xe($s0)
label_0x6f7194:
    a0 = s0;                                                    // 0x006f7194: move $a0, $s0
label_0x6f7198:
    func_006f70a0();  // 6f70a0                                 // 0x006f7198: jal 0x6f70a0
    /* nop */                                                   // 0x006f719c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f71a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f71a4: lq $s0, 0($sp)
    return;                                                     // 0x006f71a8: jr $ra
    sp = sp + 0x20;                                             // 0x006f71ac: addiu $sp, $sp, 0x20
}