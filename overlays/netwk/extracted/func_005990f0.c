void func_005990f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005990f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005990f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005990f8: sq $s0, 0($sp)
    goto label_0x599120;                                        // 0x005990fc: b 0x599120
    s0 = g_0024b3f8;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599100: lw $s0, -0x5cf8($gp)
label_0x599104:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00599104: lw $a0, 4($s0)
    v1 = 1;                                                     // 0x00599108: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x59911c;                          // 0x0059910c: bne $a0, $v1, 0x59911c
    a0 = s0;                                                    // 0x00599110: move $a0, $s0
    func_00598f60();  // 598f60                                 // 0x00599114: jal 0x598f60
    /* nop */                                                   // 0x00599118: nop 
label_0x59911c:
    s0 = *(int32_t*)((s0) + 8);                                 // 0x0059911c: lw $s0, 8($s0)
label_0x599120:
    if (s0 != 0) goto label_0x599104;                           // 0x00599120: bnez $s0, 0x599104
    /* nop */                                                   // 0x00599124: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00599128: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059912c: lq $s0, 0($sp)
    return;                                                     // 0x00599130: jr $ra
    sp = sp + 0x20;                                             // 0x00599134: addiu $sp, $sp, 0x20
}