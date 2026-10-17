void func_00589570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00589570: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00589574: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589578: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058957c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00589580: move $s1, $a0
    *(uint16_t*)((a0) + 6) = a1;                                // 0x00589584: sh $a1, 6($a0)
    s0 = a1 & 0xffff;                                           // 0x00589588: andi $s0, $a1, 0xffff
    func_00588bf0();  // 588bf0                                 // 0x0058958c: jal 0x588bf0
    a0 = a1;                                                    // 0x00589590: move $a0, $a1
    *(uint8_t*)((s1) + 0x2b) = v0;                              // 0x00589594: sb $v0, 0x2b($s1)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x00589598: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x5895ac;                           // 0x0058959c: beqz $a0, 0x5895ac
    a1 = s0;                                                    // 0x005895a0: move $a1, $s0
    func_00565350();  // 565350                                 // 0x005895a4: jal 0x565350
    /* nop */                                                   // 0x005895a8: nop 
label_0x5895ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005895ac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005895b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005895b4: lq $s0, 0($sp)
    return;                                                     // 0x005895b8: jr $ra
    sp = sp + 0x30;                                             // 0x005895bc: addiu $sp, $sp, 0x30
}