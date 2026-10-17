void func_00583350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583350: lw $a0, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00583354: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00583358: lb $v1, 0x186($a0)
    if (v1 == v0) goto label_0x58336c;                          // 0x0058335c: beq $v1, $v0, 0x58336c
    v1 = 2;                                                     // 0x00583360: addiu $v1, $zero, 2
    goto label_0x583374;                                        // 0x00583364: b 0x583374
    v0 = 0;                                                     // 0x00583368: move $v0, $zero
label_0x58336c:
    v0 = 0;                                                     // 0x0058336c: move $v0, $zero
    *(uint8_t*)((a0) + 0x18a) = v1;                             // 0x00583370: sb $v1, 0x18a($a0)
label_0x583374:
    return;                                                     // 0x00583374: jr $ra
}