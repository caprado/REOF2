void func_007da660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0;                                                     // 0x007da660: move $a1, $zero
label_0x7da664:
    v1 = a0 + a1;                                               // 0x007da664: addu $v1, $a0, $a1
    *(uint8_t*)((v1) + 0x1024) = 0;                             // 0x007da668: sb $zero, 0x1024($v1)
    a1 = a1 + 1;                                                // 0x007da66c: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x007da670: slti $v1, $a1, 4
    /* nop */                                                   // 0x007da674: nop 
    if (v1 != 0) goto label_0x7da664;                           // 0x007da678: bnez $v1, 0x7da664
    /* nop */                                                   // 0x007da67c: nop 
    return;                                                     // 0x007da680: jr $ra
    *(uint8_t*)((a0) + 0x1056) = 0;                             // 0x007da684: sb $zero, 0x1056($a0)
}