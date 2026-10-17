void func_006bd188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 4);                                 // 0x006bd188: lw $t0, 4($a0)
    a3 = -1;                                                    // 0x006bd18c: addiu $a3, $zero, -1
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006bd190: lw $a2, 4($a1)
    v0 = 1;                                                     // 0x006bd194: addiu $v0, $zero, 1
    t2 = *(int32_t*)((a0) + 8);                                 // 0x006bd198: lw $t2, 8($a0)
    v1 = (a2 < t0) ? 1 : 0;                                     // 0x006bd19c: slt $v1, $a2, $t0
    t1 = *(int32_t*)((a1) + 8);                                 // 0x006bd1a0: lw $t1, 8($a1)
    if (t0 != a2) goto label_0x6bd210;                          // 0x006bd1a4: bne $t0, $a2, 0x6bd210
    if (v1 == 0) v0 = a3;                                       // 0x006bd1a8: movz $v0, $a3, $v1
    a3 = t0 + -1;                                               // 0x006bd1ac: addiu $a3, $t0, -1
    if (a3 < 0) goto label_0x6bd1ec;                            // 0x006bd1b0: bltz $a3, 0x6bd1ec
    /* nop */                                                   // 0x006bd1b4: nop 
    goto label_0x6bd1c8;                                        // 0x006bd1b8: b 0x6bd1c8
    a2 = a3 << 3;                                               // 0x006bd1bc: sll $a2, $a3, 3
label_0x6bd1c0:
    if (a3 < 0) goto label_0x6bd1ec;                            // 0x006bd1c0: bltz $a3, 0x6bd1ec
    a2 = a3 << 3;                                               // 0x006bd1c4: sll $a2, $a3, 3
label_0x6bd1c8:
    v1 = a2 + t2;                                               // 0x006bd1c8: addu $v1, $a2, $t2
    a0 = a2 + t1;                                               // 0x006bd1cc: addu $a0, $a2, $t1
    a1 = *(int64_t*)(v1);                                       // 0x006bd1d0: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x006bd1d4: ld $v0, 0($a0)
    /* nop */                                                   // 0x006bd1d8: nop 
    if (a1 == v0) { a3 = a3 + -1; goto label_0x6bd1c0; }        // 0x006bd1dc: beql $a1, $v0, 0x6bd1c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd1e0: addiu $a3, $a3, -1
    if (a3 >= 0) { v0 = a2 + t2; goto label_0x6bd1f8; }         // 0x006bd1e4: bgezl $a3, 0x6bd1f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd1e8: addu $v0, $a2, $t2
label_0x6bd1ec:
    return;                                                     // 0x006bd1ec: jr $ra
    v0 = 0;                                                     // 0x006bd1f0: move $v0, $zero
    /* nop */                                                   // 0x006bd1f4: nop 
label_0x6bd1f8:
    a1 = *(int64_t*)(v0);                                       // 0x006bd1f8: ld $a1, 0($v0)
    v0 = 1;                                                     // 0x006bd1fc: addiu $v0, $zero, 1
    v1 = *(int64_t*)(a0);                                       // 0x006bd200: ld $v1, 0($a0)
    a2 = -1;                                                    // 0x006bd204: addiu $a2, $zero, -1
    v1 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006bd208: sltu $v1, $v1, $a1
    if (v1 == 0) v0 = a2;                                       // 0x006bd20c: movz $v0, $a2, $v1
label_0x6bd210:
    return;                                                     // 0x006bd210: jr $ra
}