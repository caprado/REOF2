void func_006c44f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006c44f8: move $a2, $a0
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006c44fc: lw $a1, 4($a2)
    if (a1 <= 0) goto label_0x6c4544;                           // 0x006c4500: blez $a1, 0x6c4544
    v0 = a1 << 3;                                               // 0x006c4504: sll $v0, $a1, 3
    v1 = *(int32_t*)(a2);                                       // 0x006c4508: lw $v1, 0($a2)
    v0 = v0 + -8;                                               // 0x006c450c: addiu $v0, $v0, -8
    v1 = v1 + v0;                                               // 0x006c4510: addu $v1, $v1, $v0
    a0 = *(int64_t*)(v1);                                       // 0x006c4514: ld $a0, 0($v1)
    if (a0 != 0) goto label_0x6c4544;                           // 0x006c4518: bnez $a0, 0x6c4544
    v1 = v1 + -8;                                               // 0x006c451c: addiu $v1, $v1, -8
    goto label_0x6c4530;                                        // 0x006c4520: b 0x6c4530
    v0 = a1 + -1;                                               // 0x006c4524: addiu $v0, $a1, -1
label_0x6c4528:
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006c4528: lw $a1, 4($a2)
    v0 = a1 + -1;                                               // 0x006c452c: addiu $v0, $a1, -1
label_0x6c4530:
    if (v0 <= 0) goto label_0x6c4544;                           // 0x006c4530: blez $v0, 0x6c4544
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006c4534: sw $v0, 4($a2)
    v0 = *(int64_t*)(v1);                                       // 0x006c4538: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c4528;                           // 0x006c453c: beqz $v0, 0x6c4528
    v1 = v1 + -8;                                               // 0x006c4540: addiu $v1, $v1, -8
label_0x6c4544:
    return;                                                     // 0x006c4544: jr $ra
}