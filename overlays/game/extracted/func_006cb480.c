void func_006cb480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb480: lbu $v1, 0xa($a0)
    a1 = 0x3c;                                                  // 0x006cb484: addiu $a1, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x006cb488: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006cb48c: sb $v1, 0xa($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cb490: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006cb494: div $zero, $a1, $v1
    /* nop */                                                   // 0x006cb498: nop 
    /* nop */                                                   // 0x006cb49c: nop 
    v1 = lo;                                                    // 0x006cb4a0: mflo $v1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x006cb4a4: sh $v1, 0x10($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x006cb4a8: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x006cb4ac: ori $v1, $v1, 1
    return;                                                     // 0x006cb4b0: jr $ra
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x006cb4b4: sb $v1, 0x115($a0)
}