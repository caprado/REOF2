void func_006bec00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (a0 < 0x3fc) ? 1 : 0;                                  // 0x006bec00: slti $v1, $a0, 0x3fc
    v0 = 6;                                                     // 0x006bec04: addiu $v0, $zero, 6
    if (v1 == 0) goto label_0x6bec34;                           // 0x006bec08: beqz $v1, 0x6bec34
    a1 = (a0 < 0x17e) ? 1 : 0;                                  // 0x006bec0c: slti $a1, $a0, 0x17e
    if (a1 == 0) goto label_0x6bec34;                           // 0x006bec10: beqz $a1, 0x6bec34
    v0 = 5;                                                     // 0x006bec14: addiu $v0, $zero, 5
    v1 = (a0 < 0x50) ? 1 : 0;                                   // 0x006bec18: slti $v1, $a0, 0x50
    if (v1 == 0) goto label_0x6bec34;                           // 0x006bec1c: beqz $v1, 0x6bec34
    v0 = 4;                                                     // 0x006bec20: addiu $v0, $zero, 4
    a0 = (a0 < 0x13) ? 1 : 0;                                   // 0x006bec24: slti $a0, $a0, 0x13
    v1 = 2;                                                     // 0x006bec28: addiu $v1, $zero, 2
    v0 = 3;                                                     // 0x006bec2c: addiu $v0, $zero, 3
    if (a0 != 0) v0 = v1;                                       // 0x006bec30: movn $v0, $v1, $a0
label_0x6bec34:
    return;                                                     // 0x006bec34: jr $ra
}