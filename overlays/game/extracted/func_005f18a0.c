void func_005f18a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0;                                                     // 0x005f18a0: move $a1, $zero
label_0x5f18a4:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f18a4: lw $v1, -0x5fe4($gp)
    a0 = a1 & 0xffff;                                           // 0x005f18a8: andi $a0, $a1, 0xffff
    a0 = a0 << 1;                                               // 0x005f18ac: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005f18b0: addu $v1, $v1, $a0
    a0 = v1 + 0x5c;                                             // 0x005f18b4: addiu $a0, $v1, 0x5c
    v1 = *(int16_t*)((v1) + 0x5c);                              // 0x005f18b8: lh $v1, 0x5c($v1)
    if (v1 <= 0) goto label_0x5f18cc;                           // 0x005f18bc: blez $v1, 0x5f18cc
    /* nop */                                                   // 0x005f18c0: nop 
    v1 = v1 + -1;                                               // 0x005f18c4: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v1;                                      // 0x005f18c8: sh $v1, 0($a0)
label_0x5f18cc:
    v1 = a1 + 1;                                                // 0x005f18cc: addiu $v1, $a1, 1
    a1 = v1 & 0xffff;                                           // 0x005f18d0: andi $a1, $v1, 0xffff
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x005f18d4: slti $v1, $a1, 2
    if (v1 != 0) goto label_0x5f18a4;                           // 0x005f18d8: bnez $v1, 0x5f18a4
    /* nop */                                                   // 0x005f18dc: nop 
    return;                                                     // 0x005f18e0: jr $ra
}