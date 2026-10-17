void func_00576650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x57667c;                                        // 0x00576650: b 0x57667c
    v1 = 0x2f;                                                  // 0x00576654: addiu $v1, $zero, 0x2f
label_0x576658:
    v0 = *(int8_t*)(a0);                                        // 0x00576658: lb $v0, 0($a0)
    if (v0 != v1) goto label_0x576678;                          // 0x0057665c: bne $v0, $v1, 0x576678
    /* nop */                                                   // 0x00576660: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00576664: lb $v0, 1($a0)
    if (v0 != v1) goto label_0x576678;                          // 0x00576668: bne $v0, $v1, 0x576678
    v0 = a0;                                                    // 0x0057666c: move $v0, $a0
    goto label_0x57668c;                                        // 0x00576670: b 0x57668c
    /* nop */                                                   // 0x00576674: nop 
label_0x576678:
    a0 = a0 + 1;                                                // 0x00576678: addiu $a0, $a0, 1
label_0x57667c:
    v0 = a0 + 1;                                                // 0x0057667c: addiu $v0, $a0, 1
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x00576680: sltu $v0, $v0, $a1
    if (v0 != 0) goto label_0x576658;                           // 0x00576684: bnez $v0, 0x576658
    v0 = 0;                                                     // 0x00576688: move $v0, $zero
label_0x57668c:
    return;                                                     // 0x0057668c: jr $ra
}