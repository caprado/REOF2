void func_0059c170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059c170: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059c174: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c178: sq $s0, 0($sp)
    goto label_0x59c190;                                        // 0x0059c17c: b 0x59c190
    s0 = a0;                                                    // 0x0059c180: move $s0, $a0
label_0x59c184:
    func_0059d7c0();  // 59d7c0                                 // 0x0059c184: jal 0x59d7c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0059c188: lw $a0, 8($s0)
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x0059c18c: lw $s0, 0xc($s0)
label_0x59c190:
    /* nop */                                                   // 0x0059c190: nop 
    /* nop */                                                   // 0x0059c194: nop 
    if (s0 != 0) goto label_0x59c184;                           // 0x0059c198: bnez $s0, 0x59c184
    /* nop */                                                   // 0x0059c19c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059c1a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c1a4: lq $s0, 0($sp)
    return;                                                     // 0x0059c1a8: jr $ra
    sp = sp + 0x20;                                             // 0x0059c1ac: addiu $sp, $sp, 0x20
}