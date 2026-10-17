void func_00140428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 << 2;                                               // 0x00140428: sll $a1, $a1, 2
    a1 = a1 + a0;                                               // 0x0014042c: addu $a1, $a1, $a0
    v1 = *(int32_t*)((a1) + 0x18);                              // 0x00140430: lw $v1, 0x18($a1)
    if (v1 == 0) goto label_0x14045c;                           // 0x00140434: beqz $v1, 0x14045c
    v0 = 0;                                                     // 0x00140438: move $v0, $zero
    /* nop */                                                   // 0x0014043c: nop 
label_0x140440:
    v1 = *(int32_t*)(v1);                                       // 0x00140440: lw $v1, 0($v1)
    /* nop */                                                   // 0x00140444: nop 
    /* nop */                                                   // 0x00140448: nop 
    /* nop */                                                   // 0x0014044c: nop 
    /* nop */                                                   // 0x00140450: nop 
    if (v1 != 0) goto label_0x140440;                           // 0x00140454: bnez $v1, 0x140440
    v0 = v0 + 1;                                                // 0x00140458: addiu $v0, $v0, 1
label_0x14045c:
    return;                                                     // 0x0014045c: jr $ra
}