void func_00580100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580100: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580104: sd $ra, 0($sp)
    func_005863d0();  // 5863d0                                 // 0x00580108: jal 0x5863d0
    a0 = a1;                                                    // 0x0058010c: move $a0, $a1
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580110: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00580114: lui $at, 1
    at = a1 + at;                                               // 0x00580118: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058011c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x580184;                           // 0x00580120: beqz $v0, 0x580184
    at = 1 << 16;                                               // 0x00580124: lui $at, 1
    v0 = 0xf;                                                   // 0x00580128: addiu $v0, $zero, 0xf
    at = a1 + at;                                               // 0x0058012c: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x00580130: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x00580134: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00580138: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0058013c: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x00580140: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00580144: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x00580148: addu $v1, $a1, $v1
    a1 = *(uint8_t*)((v1) + 0x2531);                            // 0x0058014c: lbu $a1, 0x2531($v1)
    a0 = v1 + 0x24e0;                                           // 0x00580150: addiu $a0, $v1, 0x24e0
    v1 = a1 & 0xf;                                              // 0x00580154: andi $v1, $a1, 0xf
    if (v1 == v0) goto label_0x580174;                          // 0x00580158: beq $v1, $v0, 0x580174
    /* nop */                                                   // 0x0058015c: nop 
    v1 = v1 + 1;                                                // 0x00580160: addiu $v1, $v1, 1
    v0 = a1 & 0xf0;                                             // 0x00580164: andi $v0, $a1, 0xf0
    v1 = v1 & 0xff;                                             // 0x00580168: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x0058016c: or $v0, $v0, $v1
    *(uint8_t*)((a0) + 0x51) = v0;                              // 0x00580170: sb $v0, 0x51($a0)
label_0x580174:
    func_005869e0();  // 5869e0                                 // 0x00580174: jal 0x5869e0
    /* nop */                                                   // 0x00580178: nop 
    goto label_0x5801b0;                                        // 0x0058017c: b 0x5801b0
    ra = *(int64_t*)(sp);                                       // 0x00580180: ld $ra, 0($sp)
label_0x580184:
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x00580184: lbu $a0, 0x14($a1)
    v0 = 0xf;                                                   // 0x00580188: addiu $v0, $zero, 0xf
    v1 = a0 & 0xf;                                              // 0x0058018c: andi $v1, $a0, 0xf
    if (v1 == v0) goto label_0x5801ac;                          // 0x00580190: beq $v1, $v0, 0x5801ac
    /* nop */                                                   // 0x00580194: nop 
    v1 = v1 + 1;                                                // 0x00580198: addiu $v1, $v1, 1
    v0 = a0 & 0xf0;                                             // 0x0058019c: andi $v0, $a0, 0xf0
    v1 = v1 & 0xff;                                             // 0x005801a0: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x005801a4: or $v0, $v0, $v1
    *(uint8_t*)((a1) + 0x14) = v0;                              // 0x005801a8: sb $v0, 0x14($a1)
label_0x5801ac:
    ra = *(int64_t*)(sp);                                       // 0x005801ac: ld $ra, 0($sp)
label_0x5801b0:
    v0 = 0;                                                     // 0x005801b0: move $v0, $zero
    return;                                                     // 0x005801b4: jr $ra
    sp = sp + 0x10;                                             // 0x005801b8: addiu $sp, $sp, 0x10
}