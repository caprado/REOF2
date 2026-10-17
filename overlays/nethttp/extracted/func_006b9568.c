void func_006b9568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a2;                                                    // 0x006b9568: move $t2, $a2
    if (t2 == 0) goto label_0x6b95c0;                           // 0x006b956c: beqz $t2, 0x6b95c0
    t1 = 0;                                                     // 0x006b9570: move $t1, $zero
    a3 = a1;                                                    // 0x006b9574: move $a3, $a1
    t0 = a0;                                                    // 0x006b9578: move $t0, $a0
    /* nop */                                                   // 0x006b957c: nop 
label_0x6b9580:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006b9580: lbu $a1, 3($a3)
    t1 = t1 + 4;                                                // 0x006b9584: addiu $t1, $t1, 4
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006b9588: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)t2) ? 1 : 0;                 // 0x006b958c: sltu $a2, $t1, $t2
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006b9590: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x006b9594: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x006b9598: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x006b959c: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b95a0: sll $a0, $a0, 8
    a3 = a3 + 4;                                                // 0x006b95a4: addiu $a3, $a3, 4
    v0 = v0 | a1;                                               // 0x006b95a8: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006b95ac: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006b95b0: or $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x006b95b4: sw $v0, 0($t0)
    if (a2 != 0) goto label_0x6b9580;                           // 0x006b95b8: bnez $a2, 0x6b9580
    t0 = t0 + 4;                                                // 0x006b95bc: addiu $t0, $t0, 4
label_0x6b95c0:
    return;                                                     // 0x006b95c0: jr $ra
}