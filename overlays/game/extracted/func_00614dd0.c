void func_00614dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00614dd0: lbu $v1, 8($a0)
    v0 = 2;                                                     // 0x00614dd4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x614de8;                          // 0x00614dd8: beq $v1, $v0, 0x614de8
    v0 = 0;                                                     // 0x00614ddc: move $v0, $zero
    goto label_0x614e10;                                        // 0x00614de0: b 0x614e10
    /* nop */                                                   // 0x00614de4: nop 
label_0x614de8:
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00614de8: lbu $v1, 3($a0)
    v0 = 0x1a;                                                  // 0x00614dec: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x614e00;                          // 0x00614df0: beq $v1, $v0, 0x614e00
    /* nop */                                                   // 0x00614df4: nop 
    goto label_0x614e08;                                        // 0x00614df8: b 0x614e08
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x00614dfc: lw $v0, 0xcb0($a0)
label_0x614e00:
    goto label_0x614e10;                                        // 0x00614e00: b 0x614e10
    v0 = *(uint8_t*)((a0) + 0xd00);                             // 0x00614e04: lbu $v0, 0xd00($a0)
label_0x614e08:
    v0 = v0 & 0x2000;                                           // 0x00614e08: andi $v0, $v0, 0x2000
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00614e0c: sltu $v0, $zero, $v0
label_0x614e10:
    return;                                                     // 0x00614e10: jr $ra
}