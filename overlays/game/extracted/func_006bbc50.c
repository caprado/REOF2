/** @category game/entity @status complete @author caprado */
void func_006bbc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006bbc50: lui $at, 0x49
    v0 = g_00491303;  // Global at 0x00491303                   // 0x006bbc54: lbu $v0, 0x1303($at)
    if (v0 != 0) goto label_0x6bbc68;                           // 0x006bbc58: bnez $v0, 0x6bbc68
    at = 0x76 << 16;                                            // 0x006bbc5c: lui $at, 0x76
    goto label_0x6bbc9c;                                        // 0x006bbc60: b 0x6bbc9c
    v0 = 0;                                                     // 0x006bbc64: move $v0, $zero
label_0x6bbc68:
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bbc68: lbu $v1, 0x7254($at)
    if (v1 != 0) goto label_0x6bbc7c;                           // 0x006bbc6c: bnez $v1, 0x6bbc7c
    v0 = 2;                                                     // 0x006bbc70: addiu $v0, $zero, 2
    goto label_0x6bbc9c;                                        // 0x006bbc74: b 0x6bbc9c
    v0 = 0;                                                     // 0x006bbc78: move $v0, $zero
label_0x6bbc7c:
    if (v1 != v0) goto label_0x6bbc98;                          // 0x006bbc7c: bne $v1, $v0, 0x6bbc98
    at = 0x49 << 16;                                            // 0x006bbc80: lui $at, 0x49
    v0 = g_004912be;  // Global at 0x004912be                   // 0x006bbc84: lbu $v0, 0x12be($at)
    if (v0 != 0) goto label_0x6bbc9c;                           // 0x006bbc88: bnez $v0, 0x6bbc9c
    v0 = 1;                                                     // 0x006bbc8c: addiu $v0, $zero, 1
    goto label_0x6bbc9c;                                        // 0x006bbc90: b 0x6bbc9c
    v0 = 0;                                                     // 0x006bbc94: move $v0, $zero
label_0x6bbc98:
    v0 = 1;                                                     // 0x006bbc98: addiu $v0, $zero, 1
label_0x6bbc9c:
    return;                                                     // 0x006bbc9c: jr $ra
}