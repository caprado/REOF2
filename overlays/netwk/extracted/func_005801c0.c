void func_005801c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005801c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005801c4: sd $ra, 0($sp)
    func_005863d0();  // 5863d0                                 // 0x005801c8: jal 0x5863d0
    a0 = a1;                                                    // 0x005801cc: move $a0, $a1
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005801d0: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005801d4: lui $at, 1
    at = a1 + at;                                               // 0x005801d8: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005801dc: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x580230;                           // 0x005801e0: beqz $v0, 0x580230
    at = 1 << 16;                                               // 0x005801e4: lui $at, 1
    at = a1 + at;                                               // 0x005801e8: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005801ec: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005801f0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005801f4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005801f8: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005801fc: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00580200: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00580204: addu $v0, $a1, $v0
    a0 = *(uint8_t*)((v0) + 0x2531);                            // 0x00580208: lbu $a0, 0x2531($v0)
    a1 = v0 + 0x24e0;                                           // 0x0058020c: addiu $a1, $v0, 0x24e0
    v0 = a0 & 0xf;                                              // 0x00580210: andi $v0, $a0, 0xf
    if (v0 == 0) goto label_0x580250;                           // 0x00580214: beqz $v0, 0x580250
    v1 = v0 + -1;                                               // 0x00580218: addiu $v1, $v0, -1
    v0 = a0 & 0xf0;                                             // 0x0058021c: andi $v0, $a0, 0xf0
    v1 = v1 & 0xff;                                             // 0x00580220: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00580224: or $v0, $v0, $v1
    goto label_0x580250;                                        // 0x00580228: b 0x580250
    *(uint8_t*)((a1) + 0x51) = v0;                              // 0x0058022c: sb $v0, 0x51($a1)
label_0x580230:
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x00580230: lbu $a0, 0x14($a1)
    v0 = a0 & 0xf;                                              // 0x00580234: andi $v0, $a0, 0xf
    if (v0 == 0) goto label_0x580250;                           // 0x00580238: beqz $v0, 0x580250
    v1 = v0 + -1;                                               // 0x0058023c: addiu $v1, $v0, -1
    v0 = a0 & 0xf0;                                             // 0x00580240: andi $v0, $a0, 0xf0
    v1 = v1 & 0xff;                                             // 0x00580244: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00580248: or $v0, $v0, $v1
    *(uint8_t*)((a1) + 0x14) = v0;                              // 0x0058024c: sb $v0, 0x14($a1)
label_0x580250:
    ra = *(int64_t*)(sp);                                       // 0x00580250: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580254: move $v0, $zero
    return;                                                     // 0x00580258: jr $ra
    sp = sp + 0x10;                                             // 0x0058025c: addiu $sp, $sp, 0x10
}