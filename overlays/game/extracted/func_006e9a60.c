void func_006e9a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006e9a60: lbu $a1, 0x14a($a0)
    v1 = 0xff;                                                  // 0x006e9a64: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6e9a78;                          // 0x006e9a68: beq $a1, $v1, 0x6e9a78
    /* nop */                                                   // 0x006e9a6c: nop 
    goto label_0x6e9a80;                                        // 0x006e9a70: b 0x6e9a80
    a0 = *(uint8_t*)((a0) + 0x14b);                             // 0x006e9a74: lbu $a0, 0x14b($a0)
label_0x6e9a78:
    a1 = *(uint8_t*)((a0) + 0x148);                             // 0x006e9a78: lbu $a1, 0x148($a0)
    a0 = *(uint8_t*)((a0) + 0x149);                             // 0x006e9a7c: lbu $a0, 0x149($a0)
label_0x6e9a80:
    v1 = a1 & 0xff;                                             // 0x006e9a80: andi $v1, $a1, 0xff
    if (v1 != 0) goto label_0x6e9a90;                           // 0x006e9a84: bnez $v1, 0x6e9a90
    at = 0x76 << 16;                                            // 0x006e9a88: lui $at, 0x76
    g_00760604 = a0;  // Global at 0x00760604                   // 0x006e9a8c: sb $a0, 0x604($at)
label_0x6e9a90:
    return;                                                     // 0x006e9a90: jr $ra
}