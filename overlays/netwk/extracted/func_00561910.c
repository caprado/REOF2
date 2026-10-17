void func_00561910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561910: lw $v1, -0x5d94($gp)
    v0 = 0x5e << 16;                                            // 0x00561914: lui $v0, 0x5e
    v0 = 0x005e0890;  // v0 + 0x890                             // 0x00561918: addiu $v0, $v0, 0x890
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0056191c: lbu $v1, 2($v1)
    v1 = v1 << 2;                                               // 0x00561920: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561924: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561928: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0056192c: jr $v0
}