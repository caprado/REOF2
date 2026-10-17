void func_00691bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 0xffff;                                           // 0x00691bd0: andi $v0, $a2, 0xffff
    at = 0x31 << 16;                                            // 0x00691bd4: lui $at, 0x31
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x00691bd8: lhu $a2, 0x37ba($at)
    v1 = 0x74 << 16;                                            // 0x00691bdc: lui $v1, 0x74
    v1 = 0x0073d020;  // v1 + -0x2fe0                           // 0x00691be0: addiu $v1, $v1, -0x2fe0
    a1 = a1 & 0xff;                                             // 0x00691be4: andi $a1, $a1, 0xff
    a2 = a2 << 2;                                               // 0x00691be8: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x00691bec: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00691bf0: lw $v1, 0($v1)
    v1 = v1 + a1;                                               // 0x00691bf4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00691bf8: lbu $v1, 0($v1)
    return func_001b8ad0();  // Tail call                       // 0x00691bfc: j 0x1b8ad0
    a1 = v0 | v1;                                               // 0x00691c00: or $a1, $v0, $v1
}