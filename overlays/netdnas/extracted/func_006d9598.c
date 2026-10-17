void func_006d9598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006d9598: move $a3, $a0
    v0 = *(int32_t*)((a3) + 0x30);                              // 0x006d959c: lw $v0, 0x30($a3)
    if (v0 == 0) goto label_0x6d95fc;                           // 0x006d95a0: beqz $v0, 0x6d95fc
    v0 = 4;                                                     // 0x006d95a4: addiu $v0, $zero, 4
    if (a2 <= 0) goto label_0x6d95f4;                           // 0x006d95a8: blez $a2, 0x6d95f4
    t0 = a1;                                                    // 0x006d95ac: move $t0, $a1
label_0x6d95b0:
    a0 = *(int32_t*)(t0);                                       // 0x006d95b0: lw $a0, 0($t0)
    v0 = a0 & 0x80;                                             // 0x006d95b4: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6d95e8;                           // 0x006d95b8: beqz $v0, 0x6d95e8
    a0 = a0 & 0xf;                                              // 0x006d95bc: andi $a0, $a0, 0xf
    v1 = *(int32_t*)((a3) + 0x30);                              // 0x006d95c0: lw $v1, 0x30($a3)
    a1 = *(int32_t*)((a3) + 0x38);                              // 0x006d95c4: lw $a1, 0x38($a3)
    a0 = a0 << 3;                                               // 0x006d95c8: sll $a0, $a0, 3
    v1 = v1 + -1;                                               // 0x006d95cc: addiu $v1, $v1, -1
    a0 = a0 + a3;                                               // 0x006d95d0: addu $a0, $a0, $a3
    v0 = v1 << 3;                                               // 0x006d95d4: sll $v0, $v1, 3
    *(uint32_t*)((a3) + 0x30) = v1;                             // 0x006d95d8: sw $v1, 0x30($a3)
    v0 = v0 + a1;                                               // 0x006d95dc: addu $v0, $v0, $a1
    v1 = *(int64_t*)(v0);                                       // 0x006d95e0: ld $v1, 0($v0)
    *(uint64_t*)((a0) + 0x48) = v1;                             // 0x006d95e4: sd $v1, 0x48($a0)
label_0x6d95e8:
    a2 = a2 + -1;                                               // 0x006d95e8: addiu $a2, $a2, -1
    if (a2 != 0) goto label_0x6d95b0;                           // 0x006d95ec: bnez $a2, 0x6d95b0
    t0 = t0 + 4;                                                // 0x006d95f0: addiu $t0, $t0, 4
label_0x6d95f4:
    return;                                                     // 0x006d95f4: jr $ra
    v0 = 0;                                                     // 0x006d95f8: move $v0, $zero
label_0x6d95fc:
    return;                                                     // 0x006d95fc: jr $ra
}