void func_0055c870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c870: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0055c874: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x0055c878: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x55c894;                           // 0x0055c87c: bnez $v1, 0x55c894
    v1 = 2;                                                     // 0x0055c880: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x0055c884: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055c888: lui $at, 0x64
    goto label_0x55c89c;                                        // 0x0055c88c: b 0x55c89c
    g_00638b66 = v1;  // Global at 0x00638b66                   // 0x0055c890: sb $v1, -0x749a($at)
label_0x55c894:
    at = 0x64 << 16;                                            // 0x0055c894: lui $at, 0x64
    g_00638b66 = v1;  // Global at 0x00638b66                   // 0x0055c898: sb $v1, -0x749a($at)
label_0x55c89c:
    return;                                                     // 0x0055c89c: jr $ra
    sp = sp + 0x10;                                             // 0x0055c8a0: addiu $sp, $sp, 0x10
}