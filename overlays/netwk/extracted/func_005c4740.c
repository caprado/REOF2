void func_005c4740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4740: lw $v1, -0x5c20($gp)
    a1 = 1;                                                     // 0x005c4744: addiu $a1, $zero, 1
    *(uint32_t*)((v1) + 0x44) = a0;                             // 0x005c4748: sw $a0, 0x44($v1)
    a0 = *(uint16_t*)(a0);                                      // 0x005c474c: lhu $a0, 0($a0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4750: lw $v1, -0x5c20($gp)
    *(uint16_t*)((v1) + 0x42) = a0;                             // 0x005c4754: sh $a0, 0x42($v1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4758: lw $v1, -0x5c20($gp)
    *(uint16_t*)((v1) + 0x48) = a1;                             // 0x005c475c: sh $a1, 0x48($v1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4760: lw $v1, -0x5c20($gp)
    return;                                                     // 0x005c4764: jr $ra
    *(uint8_t*)((v1) + 0x40) = 0;                               // 0x005c4768: sb $zero, 0x40($v1)
}