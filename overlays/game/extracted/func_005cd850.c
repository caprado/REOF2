void func_005cd850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cd850: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cd854: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cd8e8;                           // 0x005cd858: beqz $at, 0x5cd8e8
    v1 = 0x75 << 16;                                            // 0x005cd85c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cd860: sll $v0, $v0, 2
    v1 = 0x00752340;  // v1 + 0x2340                            // 0x005cd864: addiu $v1, $v1, 0x2340
    v0 = v0 + v1;                                               // 0x005cd868: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cd86c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cd870: jr $v0
    /* nop */                                                   // 0x005cd874: nop 
label_0x5cd878:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd878: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd87c: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cd880: xor $v0, $v1, $v0
    goto label_0x5cd8ec;                                        // 0x005cd884: b 0x5cd8ec
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd888: sltiu $v0, $v0, 1
label_0x5cd88c:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd88c: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd890: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cd894: xor $v0, $v1, $v0
    goto label_0x5cd8ec;                                        // 0x005cd898: b 0x5cd8ec
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cd89c: sltu $v0, $zero, $v0
label_0x5cd8a0:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd8a0: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd8a4: lw $v0, 4($a0)
    goto label_0x5cd8ec;                                        // 0x005cd8a8: b 0x5cd8ec
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cd8ac: slt $v0, $v1, $v0
label_0x5cd8b0:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd8b0: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd8b4: lw $v0, 4($a0)
    goto label_0x5cd8ec;                                        // 0x005cd8b8: b 0x5cd8ec
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cd8bc: slt $v0, $v0, $v1
label_0x5cd8c0:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd8c0: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd8c4: lw $v0, 4($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cd8c8: slt $v0, $v0, $v1
    goto label_0x5cd8ec;                                        // 0x005cd8cc: b 0x5cd8ec
    v0 = v0 ^ 1;                                                // 0x005cd8d0: xori $v0, $v0, 1
label_0x5cd8d4:
    v1 = *(int32_t*)((a1) + 0xddc);                             // 0x005cd8d4: lw $v1, 0xddc($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd8d8: lw $v0, 4($a0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cd8dc: slt $v0, $v1, $v0
    goto label_0x5cd8ec;                                        // 0x005cd8e0: b 0x5cd8ec
    v0 = v0 ^ 1;                                                // 0x005cd8e4: xori $v0, $v0, 1
label_0x5cd8e8:
    v0 = 0;                                                     // 0x005cd8e8: move $v0, $zero
label_0x5cd8ec:
    return;                                                     // 0x005cd8ec: jr $ra
}