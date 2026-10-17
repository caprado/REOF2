void func_00577590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00577590: addiu $sp, $sp, -0x20
    v1 = a0 << 2;                                               // 0x00577594: sll $v1, $a0, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00577598: sd $ra, 0x10($sp)
    at = 6 << 16;                                               // 0x0057759c: lui $at, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005775a0: sq $s0, 0($sp)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005775a4: lw $a1, -0x5d98($gp)
    v1 = v1 + a1;                                               // 0x005775a8: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x005775ac: addu $at, $v1, $at
    goto label_0x5775d4;                                        // 0x005775b0: b 0x5775d4
    a0 = *(int32_t*)((at) + -0x90);                             // 0x005775b4: lw $a0, -0x90($at)
label_0x5775b8:
    v1 = *(uint8_t*)(a0);                                       // 0x005775b8: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x5775d0;                           // 0x005775bc: beqz $v1, 0x5775d0
    s0 = *(int32_t*)((a0) + 0x20);                              // 0x005775c0: lw $s0, 0x20($a0)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x005775c4: lw $v0, 0x14($a0)
    /* call function at address in v0 */                        // 0x005775c8: jalr $v0
    /* nop */                                                   // 0x005775cc: nop 
label_0x5775d0:
    a0 = s0;                                                    // 0x005775d0: move $a0, $s0
label_0x5775d4:
    if (a0 != 0) goto label_0x5775b8;                           // 0x005775d4: bnez $a0, 0x5775b8
    /* nop */                                                   // 0x005775d8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005775dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005775e0: lq $s0, 0($sp)
    return;                                                     // 0x005775e4: jr $ra
    sp = sp + 0x20;                                             // 0x005775e8: addiu $sp, $sp, 0x20
}