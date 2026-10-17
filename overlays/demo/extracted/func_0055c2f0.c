void func_0055c2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c2f0: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0055c2f4: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055c2f8: sd $ra, 0($sp)
    v1 = g_0024b084;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055c2fc: lw $v1, -0x606c($gp)
    if (v1 != v0) goto label_0x55c318;                          // 0x0055c300: bne $v1, $v0, 0x55c318
    a0 = 0;                                                     // 0x0055c304: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x0055c308: jal 0x1adb80
    /* nop */                                                   // 0x0055c30c: nop 
    goto label_0x55c328;                                        // 0x0055c310: b 0x55c328
    /* nop */                                                   // 0x0055c314: nop 
label_0x55c318:
    if (v1 == 0) goto label_0x55c328;                           // 0x0055c318: beqz $v1, 0x55c328
    a0 = 0;                                                     // 0x0055c31c: move $a0, $zero
    func_001ae4e0();  // 1ae4e0                                 // 0x0055c320: jal 0x1ae4e0
    g_0024b084 = 0;  // Global at 0x0024b084 (gp-0x606c)        // 0x0055c324: sw $zero, -0x606c($gp)
label_0x55c328:
    func_0034d560();  // 34d560                                 // 0x0055c328: jal 0x34d560
    /* nop */                                                   // 0x0055c32c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c330: ld $ra, 0($sp)
    return;                                                     // 0x0055c334: jr $ra
    sp = sp + 0x10;                                             // 0x0055c338: addiu $sp, $sp, 0x10
}