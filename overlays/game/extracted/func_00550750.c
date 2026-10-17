void func_00550750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00550750: andi $v1, $a0, 0xff
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x00550754: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x550768;                           // 0x00550758: bnez $v0, 0x550768
    at = 0x31 << 16;                                            // 0x0055075c: lui $at, 0x31
    goto label_0x550780;                                        // 0x00550760: b 0x550780
    v0 = 0;                                                     // 0x00550764: move $v0, $zero
label_0x550768:
    v0 = g_00313814;  // Global at 0x00313814                   // 0x00550768: lw $v0, 0x3814($at)
    at = 1 << 16;                                               // 0x0055076c: lui $at, 1
    at = v0 + at;                                               // 0x00550770: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x8000);                           // 0x00550774: lw $v0, -0x8000($at)
    v0 = v0 + v1;                                               // 0x00550778: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0055077c: lbu $v0, 0($v0)
label_0x550780:
    return;                                                     // 0x00550780: jr $ra
}