void func_0062e170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0062e170: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0062e174: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0062e178: lh $v0, 0x540($a0)
    if (v0 <= 0) goto label_0x62e1b4;                           // 0x0062e17c: blez $v0, 0x62e1b4
    a1 = 4;                                                     // 0x0062e180: addiu $a1, $zero, 4
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0062e184: lbu $v0, 9($a0)
    a1 = 1;                                                     // 0x0062e188: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x62e1a4;                          // 0x0062e18c: bne $v0, $a1, 0x62e1a4
    a2 = 0;                                                     // 0x0062e190: move $a2, $zero
    func_0062e320();  // 62e320                                 // 0x0062e194: jal 0x62e320
    /* nop */                                                   // 0x0062e198: nop 
    goto label_0x62e1c0;                                        // 0x0062e19c: b 0x62e1c0
    ra = *(int64_t*)(sp);                                       // 0x0062e1a0: ld $ra, 0($sp)
label_0x62e1a4:
    func_0062e1d0();  // 62e1d0                                 // 0x0062e1a4: jal 0x62e1d0
    /* nop */                                                   // 0x0062e1a8: nop 
    goto label_0x62e1bc;                                        // 0x0062e1ac: b 0x62e1bc
    /* nop */                                                   // 0x0062e1b0: nop 
label_0x62e1b4:
    func_0062e320();  // 62e320                                 // 0x0062e1b4: jal 0x62e320
    a2 = 2;                                                     // 0x0062e1b8: addiu $a2, $zero, 2
label_0x62e1bc:
    ra = *(int64_t*)(sp);                                       // 0x0062e1bc: ld $ra, 0($sp)
label_0x62e1c0:
    return;                                                     // 0x0062e1c0: jr $ra
    sp = sp + 0x10;                                             // 0x0062e1c4: addiu $sp, $sp, 0x10
}