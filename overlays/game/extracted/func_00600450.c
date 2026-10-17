void func_00600450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00600450: lw $v1, 0xbb8($a0)
    v0 = v1 & 0x40;                                             // 0x00600454: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x600468;                           // 0x00600458: beqz $v0, 0x600468
    v0 = v1 & 0x400;                                            // 0x0060045c: andi $v0, $v1, 0x400
    goto label_0x600498;                                        // 0x00600460: b 0x600498
    v0 = 2;                                                     // 0x00600464: addiu $v0, $zero, 2
label_0x600468:
    if (v0 == 0) goto label_0x600494;                           // 0x00600468: beqz $v0, 0x600494
    /* nop */                                                   // 0x0060046c: nop 
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00600470: lbu $v0, 8($a0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00600474: slti $at, $v0, 3
    if (at == 0) goto label_0x600488;                           // 0x00600478: beqz $at, 0x600488
    v0 = 0;                                                     // 0x0060047c: move $v0, $zero
    goto label_0x600498;                                        // 0x00600480: b 0x600498
    /* nop */                                                   // 0x00600484: nop 
label_0x600488:
    *(uint8_t*)((a0) + 0xfe8) = 0;                              // 0x00600488: sb $zero, 0xfe8($a0)
    goto label_0x600498;                                        // 0x0060048c: b 0x600498
    v0 = 1;                                                     // 0x00600490: addiu $v0, $zero, 1
label_0x600494:
    v0 = 0;                                                     // 0x00600494: move $v0, $zero
label_0x600498:
    return;                                                     // 0x00600498: jr $ra
}