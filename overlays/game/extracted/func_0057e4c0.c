void func_0057e4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057e4c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057e4c4: sd $ra, 0($sp)
    if (a1 != 0) goto label_0x57e4d8;                           // 0x0057e4c8: bnez $a1, 0x57e4d8
    FPU_F0 = *(float*)((a0) + 0xbec);  // Load float            // 0x0057e4cc: lwc1 $f0, 0xbec($a0)
    goto label_0x57e50c;                                        // 0x0057e4d0: b 0x57e50c
    ra = *(int64_t*)(sp);                                       // 0x0057e4d4: ld $ra, 0($sp)
label_0x57e4d8:
    *(float*)((a0) + 0xc58) = FPU_F0;  // Store float           // 0x0057e4d8: swc1 $f0, 0xc58($a0)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0057e4dc: lbu $v1, 2($a1)
    if (v1 != 0) goto label_0x57e4f8;                           // 0x0057e4e0: bnez $v1, 0x57e4f8
    v0 = 1;                                                     // 0x0057e4e4: addiu $v0, $zero, 1
    func_0057dea0();  // 57dea0                                 // 0x0057e4e8: jal 0x57dea0
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057e4ec: lb $a1, 3($a1)
    goto label_0x57e508;                                        // 0x0057e4f0: b 0x57e508
    /* nop */                                                   // 0x0057e4f4: nop 
label_0x57e4f8:
    if (v1 != v0) goto label_0x57e508;                          // 0x0057e4f8: bne $v1, $v0, 0x57e508
    /* nop */                                                   // 0x0057e4fc: nop 
    func_0057e260();  // 57e260                                 // 0x0057e500: jal 0x57e260
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057e504: lb $a1, 3($a1)
label_0x57e508:
    ra = *(int64_t*)(sp);                                       // 0x0057e508: ld $ra, 0($sp)
label_0x57e50c:
    return;                                                     // 0x0057e50c: jr $ra
    sp = sp + 0x10;                                             // 0x0057e510: addiu $sp, $sp, 0x10
}