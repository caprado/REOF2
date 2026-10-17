void func_006fcd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x6fcda0;                           // 0x006fcd90: bnez $a0, 0x6fcda0
    a2 = a2 + 1;                                                // 0x006fcd94: addiu $a2, $a2, 1
    return;                                                     // 0x006fcd98: jr $ra
    v0 = -1;                                                    // 0x006fcd9c: addiu $v0, $zero, -1
label_0x6fcda0:
    v0 = -1;                                                    // 0x006fcda0: addiu $v0, $zero, -1
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006fcda4: slt $v0, $v0, $a2
    t0 = *(int32_t*)(a0);                                       // 0x006fcda8: lw $t0, 0($a0)
    if (v0 == 0) a2 = 0;                                        // 0x006fcdac: movz $a2, $zero, $v0
    v1 = (a2 < t0) ? 1 : 0;                                     // 0x006fcdb0: slt $v1, $a2, $t0
    if (v1 == 0) goto label_0x6fce00;                           // 0x006fcdb4: beqz $v1, 0x6fce00
    v0 = a2 << 2;                                               // 0x006fcdb8: sll $v0, $a2, 2
    a3 = *(int32_t*)((a0) + 4);                                 // 0x006fcdbc: lw $a3, 4($a0)
label_0x6fcdc0:
    v0 = v0 + a3;                                               // 0x006fcdc0: addu $v0, $v0, $a3
    v1 = *(int32_t*)(v0);                                       // 0x006fcdc4: lw $v1, 0($v0)
    a0 = *(int16_t*)((v1) + 4);                                 // 0x006fcdc8: lh $a0, 4($v1)
    if (a0 == 0) goto label_0x6fcde4;                           // 0x006fcdcc: beqz $a0, 0x6fcde4
    /* nop */                                                   // 0x006fcdd0: nop 
    if (a1 != 0) goto label_0x6fcdec;                           // 0x006fcdd4: bnez $a1, 0x6fcdec
    /* nop */                                                   // 0x006fcdd8: nop 
    goto label_0x6fcdf4;                                        // 0x006fcddc: b 0x6fcdf4
    a2 = a2 + 1;                                                // 0x006fcde0: addiu $a2, $a2, 1
label_0x6fcde4:
    if (a1 != 0) { a2 = a2 + 1; goto label_0x6fcdf4; }          // 0x006fcde4: bnezl $a1, 0x6fcdf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcde8: addiu $a2, $a2, 1
label_0x6fcdec:
    return;                                                     // 0x006fcdec: jr $ra
    v0 = a2;                                                    // 0x006fcdf0: move $v0, $a2
label_0x6fcdf4:
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x006fcdf4: slt $v0, $a2, $t0
    if (v0 != 0) goto label_0x6fcdc0;                           // 0x006fcdf8: bnez $v0, 0x6fcdc0
    v0 = a2 << 2;                                               // 0x006fcdfc: sll $v0, $a2, 2
label_0x6fce00:
    return;                                                     // 0x006fce00: jr $ra
    v0 = -1;                                                    // 0x006fce04: addiu $v0, $zero, -1
}