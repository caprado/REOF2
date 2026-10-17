void func_006ed7f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int64_t*)((a0) + 8);                                 // 0x006ed7f8: ld $v1, 8($a0)
    v0 = *(int64_t*)((a1) + 8);                                 // 0x006ed7fc: ld $v0, 8($a1)
    v1 = v1 - v0;  // 64-bit                                    // 0x006ed800: dsubu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6ed814;                           // 0x006ed804: bnez $v1, 0x6ed814
    a0 = (v1 < 1) ? 1 : 0;                                      // 0x006ed808: slti $a0, $v1, 1
    return;                                                     // 0x006ed80c: jr $ra
    v0 = 0;                                                     // 0x006ed810: move $v0, $zero
label_0x6ed814:
    v0 = 1;                                                     // 0x006ed814: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x006ed818: addiu $v1, $zero, -1
    return;                                                     // 0x006ed81c: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x006ed820: movn $v0, $v1, $a0
}