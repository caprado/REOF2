void func_005775f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005775f0: addiu $sp, $sp, -0x20
    v1 = a0 << 2;                                               // 0x005775f4: sll $v1, $a0, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005775f8: sd $ra, 0x10($sp)
    at = 6 << 16;                                               // 0x005775fc: lui $at, 6
    *(vec128_t*)(sp) = s0;                                      // 0x00577600: sq $s0, 0($sp)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577604: lw $a1, -0x5d98($gp)
    v1 = v1 + a1;                                               // 0x00577608: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x0057760c: addu $at, $v1, $at
    goto label_0x577634;                                        // 0x00577610: b 0x577634
    a0 = *(int32_t*)((at) + -0x90);                             // 0x00577614: lw $a0, -0x90($at)
label_0x577618:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00577618: lbu $v1, 1($a0)
    if (v1 == 0) goto label_0x577630;                           // 0x0057761c: beqz $v1, 0x577630
    s0 = *(int32_t*)((a0) + 0x20);                              // 0x00577620: lw $s0, 0x20($a0)
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x00577624: lw $v0, 0x18($a0)
    /* call function at address in v0 */                        // 0x00577628: jalr $v0
    /* nop */                                                   // 0x0057762c: nop 
label_0x577630:
    a0 = s0;                                                    // 0x00577630: move $a0, $s0
label_0x577634:
    if (a0 != 0) goto label_0x577618;                           // 0x00577634: bnez $a0, 0x577618
    /* nop */                                                   // 0x00577638: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057763c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577640: lq $s0, 0($sp)
    return;                                                     // 0x00577644: jr $ra
    sp = sp + 0x20;                                             // 0x00577648: addiu $sp, $sp, 0x20
}