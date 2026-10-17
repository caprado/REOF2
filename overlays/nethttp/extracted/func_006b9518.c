void func_006b9518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x6b9560;                           // 0x006b9518: beqz $a2, 0x6b9560
    t0 = 0;                                                     // 0x006b951c: move $t0, $zero
    a3 = a0;                                                    // 0x006b9520: move $a3, $a0
    /* nop */                                                   // 0x006b9524: nop 
label_0x6b9528:
    v1 = *(uint8_t*)(a1);                                       // 0x006b9528: lbu $v1, 0($a1)
    t0 = t0 + 4;                                                // 0x006b952c: addiu $t0, $t0, 4
    a0 = ((unsigned)t0 < (unsigned)a2) ? 1 : 0;                 // 0x006b9530: sltu $a0, $t0, $a2
    *(uint8_t*)(a3) = v1;                                       // 0x006b9534: sb $v1, 0($a3)
    v0 = *(int32_t*)(a1);                                       // 0x006b9538: lw $v0, 0($a1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b953c: srl $v0, $v0, 8
    *(uint8_t*)((a3) + 1) = v0;                                 // 0x006b9540: sb $v0, 1($a3)
    v1 = *(uint16_t*)((a1) + 2);                                // 0x006b9544: lhu $v1, 2($a1)
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x006b9548: sb $v1, 2($a3)
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x006b954c: lbu $v0, 3($a1)
    a1 = a1 + 4;                                                // 0x006b9550: addiu $a1, $a1, 4
    *(uint8_t*)((a3) + 3) = v0;                                 // 0x006b9554: sb $v0, 3($a3)
    if (a0 != 0) goto label_0x6b9528;                           // 0x006b9558: bnez $a0, 0x6b9528
    a3 = a3 + 4;                                                // 0x006b955c: addiu $a3, $a3, 4
label_0x6b9560:
    return;                                                     // 0x006b9560: jr $ra
}