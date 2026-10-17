void func_0057e430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057e430: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057e434: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057e438: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057e43c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0057e440: move $s0, $a1
    if (s0 == 0) goto label_0x57e4a4;                           // 0x0057e444: beqz $s0, 0x57e4a4
    s1 = a0;                                                    // 0x0057e448: move $s1, $a0
    FPU_F0 = *(float*)((s1) + 0xbec);  // Load float            // 0x0057e44c: lwc1 $f0, 0xbec($s1)
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x0057e450: swc1 $f0, 0xc58($s1)
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x0057e454: lbu $a1, 2($s0)
    if (a1 != 0) goto label_0x57e480;                           // 0x0057e458: bnez $a1, 0x57e480
    v1 = 1;                                                     // 0x0057e45c: addiu $v1, $zero, 1
    func_0057de40();  // 57de40                                 // 0x0057e460: jal 0x57de40
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0057e464: lb $a1, 3($s0)
    *(float*)((s1) + 0xbec) = FPU_F0;  // Store float           // 0x0057e468: swc1 $f0, 0xbec($s1)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0057e46c: lb $a1, 3($s0)
    func_0057dfe0();  // 57dfe0                                 // 0x0057e470: jal 0x57dfe0
    a0 = s1;                                                    // 0x0057e474: move $a0, $s1
    goto label_0x57e4a4;                                        // 0x0057e478: b 0x57e4a4
    *(uint16_t*)((s1) + 0xbf4) = v0;                            // 0x0057e47c: sh $v0, 0xbf4($s1)
label_0x57e480:
    if (a1 != v1) goto label_0x57e4a4;                          // 0x0057e480: bne $a1, $v1, 0x57e4a4
    /* nop */                                                   // 0x0057e484: nop 
    func_0057e200();  // 57e200                                 // 0x0057e488: jal 0x57e200
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0057e48c: lb $a1, 3($s0)
    *(float*)((s1) + 0xbec) = FPU_F0;  // Store float           // 0x0057e490: swc1 $f0, 0xbec($s1)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0057e494: lb $a1, 3($s0)
    func_0057e350();  // 57e350                                 // 0x0057e498: jal 0x57e350
    a0 = s1;                                                    // 0x0057e49c: move $a0, $s1
    *(uint16_t*)((s1) + 0xbf4) = v0;                            // 0x0057e4a0: sh $v0, 0xbf4($s1)
label_0x57e4a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057e4a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057e4a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057e4ac: lq $s0, 0($sp)
    return;                                                     // 0x0057e4b0: jr $ra
    sp = sp + 0x30;                                             // 0x0057e4b4: addiu $sp, $sp, 0x30
}