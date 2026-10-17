void func_005e5ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x005e5ed0: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005e5ed4: sb $v0, 1($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e5ed8: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005e5edc: lui $v0, 0x72
    v0 = 0x0071ccb0;  // v0 + -0x3350                           // 0x005e5ee0: addiu $v0, $v0, -0x3350
    v1 = v1 << 2;                                               // 0x005e5ee4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e5ee8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e5eec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005e5ef0: jr $v0
}