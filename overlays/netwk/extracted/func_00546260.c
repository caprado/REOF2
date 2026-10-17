void func_00546260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00546260: lw $v1, 0x10($a0)
    v1 = *(int8_t*)((v1) + 7);                                  // 0x00546264: lb $v1, 7($v1)
    if (v1 != 0) goto label_0x54627c;                           // 0x00546268: bnez $v1, 0x54627c
    v1 = 0x1f;                                                  // 0x0054626c: addiu $v1, $zero, 0x1f
    v1 = 0x1e;                                                  // 0x00546270: addiu $v1, $zero, 0x1e
    goto label_0x546280;                                        // 0x00546274: b 0x546280
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x00546278: sh $v1, 0x22($a0)
label_0x54627c:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x0054627c: sh $v1, 0x22($a0)
label_0x546280:
    return;                                                     // 0x00546280: jr $ra
}