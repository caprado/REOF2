void func_005cb440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cb440: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cb444: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cb4d8;                           // 0x005cb448: beqz $at, 0x5cb4d8
    v1 = 0x75 << 16;                                            // 0x005cb44c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cb450: sll $v0, $v0, 2
    v1 = 0x00752040;  // v1 + 0x2040                            // 0x005cb454: addiu $v1, $v1, 0x2040
    v0 = v0 + v1;                                               // 0x005cb458: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cb45c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cb460: jr $v0
    /* nop */                                                   // 0x005cb464: nop 
label_0x5cb468:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb468: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb46c: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb470: xor $v0, $v1, $v0
    goto label_0x5cb4dc;                                        // 0x005cb474: b 0x5cb4dc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb478: sltiu $v0, $v0, 1
label_0x5cb47c:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb47c: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb480: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb484: xor $v0, $v1, $v0
    goto label_0x5cb4dc;                                        // 0x005cb488: b 0x5cb4dc
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb48c: sltu $v0, $zero, $v0
label_0x5cb490:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb490: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb494: lw $v0, 4($a0)
    goto label_0x5cb4dc;                                        // 0x005cb498: b 0x5cb4dc
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb49c: slt $v0, $v1, $v0
label_0x5cb4a0:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb4a0: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb4a4: lw $v0, 4($a0)
    goto label_0x5cb4dc;                                        // 0x005cb4a8: b 0x5cb4dc
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb4ac: slt $v0, $v0, $v1
label_0x5cb4b0:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb4b0: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb4b4: lw $v0, 4($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb4b8: slt $v0, $v0, $v1
    goto label_0x5cb4dc;                                        // 0x005cb4bc: b 0x5cb4dc
    v0 = v0 ^ 1;                                                // 0x005cb4c0: xori $v0, $v0, 1
label_0x5cb4c4:
    v1 = *(uint16_t*)((a1) + 0xd18);                            // 0x005cb4c4: lhu $v1, 0xd18($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb4c8: lw $v0, 4($a0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb4cc: slt $v0, $v1, $v0
    goto label_0x5cb4dc;                                        // 0x005cb4d0: b 0x5cb4dc
    v0 = v0 ^ 1;                                                // 0x005cb4d4: xori $v0, $v0, 1
label_0x5cb4d8:
    v0 = 0;                                                     // 0x005cb4d8: move $v0, $zero
label_0x5cb4dc:
    return;                                                     // 0x005cb4dc: jr $ra
}