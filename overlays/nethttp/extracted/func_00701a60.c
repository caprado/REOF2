void func_00701a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x40);                              // 0x00701a60: lbu $v1, 0x40($a0)
    v0 = 0x71 << 16;                                            // 0x00701a64: lui $v0, 0x71
    v0 = 0x00708ef0;  // v0 + -0x7110                           // 0x00701a68: addiu $v0, $v0, -0x7110
    v1 = v1 << 2;                                               // 0x00701a6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701a70: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00701a74: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00701a78: jr $v0
}