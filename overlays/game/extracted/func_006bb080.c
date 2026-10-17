void func_006bb080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006bb080: lui $at, 0x76
    v1 = 0x76 << 16;                                            // 0x006bb084: lui $v1, 0x76
    v0 = g_00767000;  // Global at 0x00767000                   // 0x006bb088: lw $v0, 0x7000($at)
    if (v0 != 0) goto label_0x6bb09c;                           // 0x006bb08c: bnez $v0, 0x6bb09c
    v1 = 0x00767000;  // v1 + 0x7000                            // 0x006bb090: addiu $v1, $v1, 0x7000
    goto label_0x6bb0ac;                                        // 0x006bb094: b 0x6bb0ac
    v0 = 0;                                                     // 0x006bb098: move $v0, $zero
label_0x6bb09c:
    v0 = g_00767018;  // Global at 0x00767018                   // 0x006bb09c: lw $v0, 0x18($v1)
    v0 = v0 + a1;                                               // 0x006bb0a0: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x006bb0a4: lbu $v0, 0($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006bb0a8: sltu $v0, $zero, $v0
label_0x6bb0ac:
    return;                                                     // 0x006bb0ac: jr $ra
}