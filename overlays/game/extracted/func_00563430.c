void func_00563430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00563430: lbu $v1, 8($a0)
    v0 = 0x71 << 16;                                            // 0x00563434: lui $v0, 0x71
    v0 = 0x00717cd8;  // v0 + 0x7cd8                            // 0x00563438: addiu $v0, $v0, 0x7cd8
    v1 = v1 << 2;                                               // 0x0056343c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00563440: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00563444: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00563448: jr $v0
}