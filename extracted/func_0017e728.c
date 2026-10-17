void func_0017e728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int64_t*)((a0) + 8);                                 // 0x0017e728: ld $a3, 8($a0)
    t0 = *(int64_t*)((a0) + 0x10);                              // 0x0017e72c: ld $t0, 0x10($a0)
    a2 = *(int64_t*)(a0);                                       // 0x0017e730: ld $a2, 0($a0)
    t1 = (a1 < a3) ? 1 : 0;                                     // 0x0017e734: slt $t1, $a1, $a3
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x0017e738: lw $v1, 0x18($a0)
    v0 = (t0 < a1) ? 1 : 0;                                     // 0x0017e73c: slt $v0, $t0, $a1
    if (v0 != 0) t0 = a1;                                       // 0x0017e740: movn $t0, $a1, $v0
    a2 = a2 + a1;  // 64-bit                                    // 0x0017e744: daddu $a2, $a2, $a1
    if (t1 != 0) a3 = a1;                                       // 0x0017e748: movn $a3, $a1, $t1
    v1 = v1 + 1;                                                // 0x0017e74c: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x0017e750: sw $v1, 0x18($a0)
    *(uint64_t*)(a0) = a2;                                      // 0x0017e754: sd $a2, 0($a0)
    *(uint64_t*)((a0) + 8) = a3;                                // 0x0017e758: sd $a3, 8($a0)
    return;                                                     // 0x0017e75c: jr $ra
    *(uint64_t*)((a0) + 0x10) = t0;                             // 0x0017e760: sd $t0, 0x10($a0)
}