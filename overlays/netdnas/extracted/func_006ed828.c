void func_006ed828() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x006ed828: lw $v1, 0($a0)
    a0 = *(int32_t*)(a1);                                       // 0x006ed82c: lw $a0, 0($a1)
    a1 = *(int64_t*)((v1) + 8);                                 // 0x006ed830: ld $a1, 8($v1)
    v0 = *(int64_t*)((a0) + 8);                                 // 0x006ed834: ld $v0, 8($a0)
    a0 = a1 - v0;  // 64-bit                                    // 0x006ed838: dsubu $a0, $a1, $v0
    if (a0 != 0) goto label_0x6ed84c;                           // 0x006ed83c: bnez $a0, 0x6ed84c
    a0 = (a0 < 1) ? 1 : 0;                                      // 0x006ed840: slti $a0, $a0, 1
    return;                                                     // 0x006ed844: jr $ra
    v0 = 0;                                                     // 0x006ed848: move $v0, $zero
label_0x6ed84c:
    v1 = -1;                                                    // 0x006ed84c: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006ed850: addiu $v0, $zero, 1
    return;                                                     // 0x006ed854: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x006ed858: movn $v0, $v1, $a0
}