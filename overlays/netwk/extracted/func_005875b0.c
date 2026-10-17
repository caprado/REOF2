void func_005875b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5875d4;                                        // 0x005875b0: b 0x5875d4
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005875b4: lw $a1, -0x5d74($gp)
label_0x5875b8:
    v0 = v1 << 1;                                               // 0x005875b8: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005875bc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005875c0: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005875c4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005875c8: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005875cc: addu $v0, $a1, $v0
    a0 = v0 + 0x24e0;                                           // 0x005875d0: addiu $a0, $v0, 0x24e0
label_0x5875d4:
    v0 = *(uint16_t*)((a0) + 0x36);                             // 0x005875d4: lhu $v0, 0x36($a0)
    if (v0 != 0) goto label_0x5875b8;                           // 0x005875d8: bnez $v0, 0x5875b8
    v1 = v0 & 0xffff;                                           // 0x005875dc: andi $v1, $v0, 0xffff
    return;                                                     // 0x005875e0: jr $ra
    v0 = *(uint8_t*)((a0) + 0x18);                              // 0x005875e4: lbu $v0, 0x18($a0)
}