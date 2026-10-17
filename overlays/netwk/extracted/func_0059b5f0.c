void func_0059b5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059b5f0: lw $v0, -0x5ca4($gp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0059b5f4: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x59b608;                           // 0x0059b5f8: bnez $v0, 0x59b608
    v0 = 0;                                                     // 0x0059b5fc: move $v0, $zero
    goto label_0x59b644;                                        // 0x0059b600: b 0x59b644
    /* nop */                                                   // 0x0059b604: nop 
label_0x59b608:
    v1 = g_0024b3a8;  // Global at 0x0024b3a8 (gp-0x5d48)       // 0x0059b608: lw $v1, -0x5d48($gp)
    v0 = a0 << 3;                                               // 0x0059b60c: sll $v0, $a0, 3
    v0 = v0 - a0;                                               // 0x0059b610: subu $v0, $v0, $a0
    a1 = 0x68 << 16;                                            // 0x0059b614: lui $a1, 0x68
    a0 = v0 << 2;                                               // 0x0059b618: sll $a0, $v0, 2
    a1 = 0x006827c0;  // a1 + 0x27c0                            // 0x0059b61c: addiu $a1, $a1, 0x27c0
    v0 = 2;                                                     // 0x0059b620: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x59b640;                          // 0x0059b624: bne $v1, $v0, 0x59b640
    a0 = a1 + a0;                                               // 0x0059b628: addu $a0, $a1, $a0
    v0 = *(int8_t*)((a0) + 0x14);                               // 0x0059b62c: lb $v0, 0x14($a0)
    if (v0 != 0) goto label_0x59b640;                           // 0x0059b630: bnez $v0, 0x59b640
    v0 = 0;                                                     // 0x0059b634: move $v0, $zero
    goto label_0x59b644;                                        // 0x0059b638: b 0x59b644
    /* nop */                                                   // 0x0059b63c: nop 
label_0x59b640:
    v0 = *(int8_t*)((a0) + 0x15);                               // 0x0059b640: lb $v0, 0x15($a0)
label_0x59b644:
    return;                                                     // 0x0059b644: jr $ra
}