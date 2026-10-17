void func_0059eed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x59eef8;                                        // 0x0059eed0: b 0x59eef8
    v0 = 0;                                                     // 0x0059eed4: move $v0, $zero
label_0x59eed8:
    v1 = *(uint16_t*)(a0);                                      // 0x0059eed8: lhu $v1, 0($a0)
    v1 = v1 & 0xff00;                                           // 0x0059eedc: andi $v1, $v1, 0xff00
    if (v1 == 0) goto label_0x59eef0;                           // 0x0059eee0: beqz $v1, 0x59eef0
    /* nop */                                                   // 0x0059eee4: nop 
    goto label_0x59eef4;                                        // 0x0059eee8: b 0x59eef4
    v0 = v0 + 2;                                                // 0x0059eeec: addiu $v0, $v0, 2
label_0x59eef0:
    v0 = v0 + 1;                                                // 0x0059eef0: addiu $v0, $v0, 1
label_0x59eef4:
    a0 = a0 + 8;                                                // 0x0059eef4: addiu $a0, $a0, 8
label_0x59eef8:
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0059eef8: sltu $v1, $a0, $a1
    if (v1 != 0) goto label_0x59eed8;                           // 0x0059eefc: bnez $v1, 0x59eed8
    /* nop */                                                   // 0x0059ef00: nop 
    return;                                                     // 0x0059ef04: jr $ra
}