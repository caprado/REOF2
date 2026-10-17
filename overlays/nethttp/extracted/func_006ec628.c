void func_006ec628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int64_t*)((a0) + 8);                                 // 0x006ec628: ld $v1, 8($a0)
    v0 = *(int64_t*)((a1) + 8);                                 // 0x006ec62c: ld $v0, 8($a1)
    v1 = v1 - v0;  // 64-bit                                    // 0x006ec630: dsubu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6ec644;                           // 0x006ec634: bnez $v1, 0x6ec644
    a0 = (v1 < 1) ? 1 : 0;                                      // 0x006ec638: slti $a0, $v1, 1
    return;                                                     // 0x006ec63c: jr $ra
    v0 = 0;                                                     // 0x006ec640: move $v0, $zero
label_0x6ec644:
    v0 = 1;                                                     // 0x006ec644: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x006ec648: addiu $v1, $zero, -1
    return;                                                     // 0x006ec64c: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x006ec650: movn $v0, $v1, $a0
}