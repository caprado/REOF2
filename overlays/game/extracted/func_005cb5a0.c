void func_005cb5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cb5a0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cb5a4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cb680;                           // 0x005cb5a8: beqz $at, 0x5cb680
    v1 = 0x75 << 16;                                            // 0x005cb5ac: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cb5b0: sll $v0, $v0, 2
    v1 = 0x00752080;  // v1 + 0x2080                            // 0x005cb5b4: addiu $v1, $v1, 0x2080
    v0 = v0 + v1;                                               // 0x005cb5b8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cb5bc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cb5c0: jr $v0
    /* nop */                                                   // 0x005cb5c4: nop 
label_0x5cb5c8:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb5c8: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb5cc: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb5d0: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb5d4: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb5d8: lhu $v1, 0xd1c($v1)
    v0 = v1 ^ v0;                                               // 0x005cb5dc: xor $v0, $v1, $v0
    goto label_0x5cb684;                                        // 0x005cb5e0: b 0x5cb684
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb5e4: sltiu $v0, $v0, 1
label_0x5cb5e8:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb5e8: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb5ec: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb5f0: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb5f4: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb5f8: lhu $v1, 0xd1c($v1)
    v0 = v1 ^ v0;                                               // 0x005cb5fc: xor $v0, $v1, $v0
    goto label_0x5cb684;                                        // 0x005cb600: b 0x5cb684
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb604: sltu $v0, $zero, $v0
label_0x5cb608:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb608: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb60c: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb610: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb614: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb618: lhu $v1, 0xd1c($v1)
    goto label_0x5cb684;                                        // 0x005cb61c: b 0x5cb684
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb620: slt $v0, $v1, $v0
label_0x5cb624:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb624: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb628: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb62c: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb630: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb634: lhu $v1, 0xd1c($v1)
    goto label_0x5cb684;                                        // 0x005cb638: b 0x5cb684
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb63c: slt $v0, $v0, $v1
label_0x5cb640:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb640: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb644: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb648: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb64c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb650: lhu $v1, 0xd1c($v1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb654: slt $v0, $v0, $v1
    goto label_0x5cb684;                                        // 0x005cb658: b 0x5cb684
    v0 = v0 ^ 1;                                                // 0x005cb65c: xori $v0, $v0, 1
label_0x5cb660:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cb660: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb664: lw $v0, 4($a0)
    v1 = v1 << 1;                                               // 0x005cb668: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005cb66c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0xd1c);                            // 0x005cb670: lhu $v1, 0xd1c($v1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb674: slt $v0, $v1, $v0
    goto label_0x5cb684;                                        // 0x005cb678: b 0x5cb684
    v0 = v0 ^ 1;                                                // 0x005cb67c: xori $v0, $v0, 1
label_0x5cb680:
    v0 = 0;                                                     // 0x005cb680: move $v0, $zero
label_0x5cb684:
    return;                                                     // 0x005cb684: jr $ra
}