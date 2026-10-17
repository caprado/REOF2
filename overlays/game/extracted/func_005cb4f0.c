void func_005cb4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cb4f0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cb4f4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cb588;                           // 0x005cb4f8: beqz $at, 0x5cb588
    v1 = 0x75 << 16;                                            // 0x005cb4fc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cb500: sll $v0, $v0, 2
    v1 = 0x00752060;  // v1 + 0x2060                            // 0x005cb504: addiu $v1, $v1, 0x2060
    v0 = v0 + v1;                                               // 0x005cb508: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cb50c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cb510: jr $v0
    /* nop */                                                   // 0x005cb514: nop 
label_0x5cb518:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb518: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb51c: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb520: xor $v0, $v1, $v0
    goto label_0x5cb58c;                                        // 0x005cb524: b 0x5cb58c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb528: sltiu $v0, $v0, 1
label_0x5cb52c:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb52c: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb530: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb534: xor $v0, $v1, $v0
    goto label_0x5cb58c;                                        // 0x005cb538: b 0x5cb58c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb53c: sltu $v0, $zero, $v0
label_0x5cb540:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb540: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb544: lw $v0, 4($a0)
    goto label_0x5cb58c;                                        // 0x005cb548: b 0x5cb58c
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb54c: slt $v0, $v1, $v0
label_0x5cb550:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb550: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb554: lw $v0, 4($a0)
    goto label_0x5cb58c;                                        // 0x005cb558: b 0x5cb58c
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb55c: slt $v0, $v0, $v1
label_0x5cb560:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb560: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb564: lw $v0, 4($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb568: slt $v0, $v0, $v1
    goto label_0x5cb58c;                                        // 0x005cb56c: b 0x5cb58c
    v0 = v0 ^ 1;                                                // 0x005cb570: xori $v0, $v0, 1
label_0x5cb574:
    v1 = *(uint16_t*)((a1) + 0xd1a);                            // 0x005cb574: lhu $v1, 0xd1a($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb578: lw $v0, 4($a0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb57c: slt $v0, $v1, $v0
    goto label_0x5cb58c;                                        // 0x005cb580: b 0x5cb58c
    v0 = v0 ^ 1;                                                // 0x005cb584: xori $v0, $v0, 1
label_0x5cb588:
    v0 = 0;                                                     // 0x005cb588: move $v0, $zero
label_0x5cb58c:
    return;                                                     // 0x005cb58c: jr $ra
}