void func_0015d4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015d4e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015d4e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015d4e8: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015d4ec: jal 0x15fc80
    s0 = a0;                                                    // 0x0015d4f0: move $s0, $a0
    if (v0 != 0) goto label_0x15d520;                           // 0x0015d4f4: bnez $v0, 0x15d520
    a0 = s0;                                                    // 0x0015d4f8: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015d4fc: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015d500: jal 0x163410
    a0 = 0x002274a0;  // a0 + 0x74a0                            // 0x0015d504: addiu $a0, $a0, 0x74a0
    v0 = 0;                                                     // 0x0015d508: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0015d50c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015d510: ld $ra, 8($sp)
    return;                                                     // 0x0015d514: jr $ra
    sp = sp + 0x10;                                             // 0x0015d518: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015d51c: nop 
label_0x15d520:
    s0 = *(int64_t*)(sp);                                       // 0x0015d520: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015d524: ld $ra, 8($sp)
    goto label_0x15d530;                                        // 0x0015d528: j 0x15d530
    sp = sp + 0x10;                                             // 0x0015d52c: addiu $sp, $sp, 0x10
label_0x15d530:
    return;                                                     // 0x0015d530: jr $ra
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x0015d534: lw $v0, 0x54($a0)
}