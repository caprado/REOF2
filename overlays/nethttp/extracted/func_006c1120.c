void func_006c1120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x006c1120: ld $v0, 0x10($a0)
    v1 = 0 | 0x9000;                                            // 0x006c1124: ori $v1, $zero, 0x9000
    v1 = v1 << 0x16;  // 64-bit                                 // 0x006c1128: dsll $v1, $v1, 0x16
    v0 = v0 & v1;                                               // 0x006c112c: and $v0, $v0, $v1
    if (v0 != 0) { *(uint32_t*)((a1) + 0x18) = a0; goto label_0x6c1140; }  // 0x006c1130: bnezl $v0, 0x6c1140
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1134: sw $a0, 0x18($a1)
    return;                                                     // 0x006c1138: jr $ra
    v0 = 4;                                                     // 0x006c113c: addiu $v0, $zero, 4
label_0x6c1140:
    v0 = 0;                                                     // 0x006c1140: move $v0, $zero
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006c1144: lw $v1, 0x20($a0)
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x006c1148: sw $v1, 0x1c($a1)
    *(uint32_t*)((a0) + 0x20) = a1;                             // 0x006c114c: sw $a1, 0x20($a0)
    v1 = *(uint8_t*)((a0) + 0x16);                              // 0x006c1150: lbu $v1, 0x16($a0)
    v1 = v1 | 8;                                                // 0x006c1154: ori $v1, $v1, 8
    return;                                                     // 0x006c1158: jr $ra
    *(uint8_t*)((a0) + 0x16) = v1;                              // 0x006c115c: sb $v1, 0x16($a0)
}