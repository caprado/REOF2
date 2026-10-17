void func_00545970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545970: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545974: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545978: sq $s0, 0($sp)
    goto label_0x5459b0;                                        // 0x0054597c: b 0x5459b0
    s0 = g_0024afa0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x00545980: lw $s0, -0x6150($gp)
label_0x545984:
    a0 = *(int8_t*)(s0);                                        // 0x00545984: lb $a0, 0($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00545988: lb $v1, 1($s0)
    v1 = a0 & v1;                                               // 0x0054598c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5459ac;                           // 0x00545990: beqz $v1, 0x5459ac
    /* nop */                                                   // 0x00545994: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00545998: lw $v1, 0x18($s0)
    if (v1 == 0) goto label_0x5459ac;                           // 0x0054599c: beqz $v1, 0x5459ac
    a0 = s0;                                                    // 0x005459a0: move $a0, $s0
    /* call function at address in v1 */                        // 0x005459a4: jalr $v1
    /* nop */                                                   // 0x005459a8: nop 
label_0x5459ac:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005459ac: lw $s0, 0x1c($s0)
label_0x5459b0:
    if (s0 != 0) goto label_0x545984;                           // 0x005459b0: bnez $s0, 0x545984
    /* nop */                                                   // 0x005459b4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005459b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005459bc: lq $s0, 0($sp)
    return;                                                     // 0x005459c0: jr $ra
    sp = sp + 0x20;                                             // 0x005459c4: addiu $sp, $sp, 0x20
}