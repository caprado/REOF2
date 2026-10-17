void func_006c50b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c50b0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c50b4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c50b8: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006c50bc: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c50c0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006c50c4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c50c8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c50cc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c50d0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c50d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c50d8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c50dc: sd $ra, 0x60($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006c50e0: jal 0x6ccda0
    s0 = a0;                                                    // 0x006c50e4: move $s0, $a0
    s1 = *(int32_t*)((v0) + 0xc);                               // 0x006c50e8: lw $s1, 0xc($v0)
    v0 = 1;                                                     // 0x006c50ec: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x6c5144;                          // 0x006c50f0: bne $s3, $v0, 0x6c5144
    v1 = *(int32_t*)(s0);                                       // 0x006c50f4: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6c5144;                           // 0x006c50f8: beqz $v1, 0x6c5144
    v0 = s4 & 1;                                                // 0x006c50fc: andi $v0, $s4, 1
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x18); goto label_0x6c5148; }  // 0x006c5100: bnezl $v0, 0x6c5148
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5104: lw $v0, 0x18($v1)
    func_006c4338();  // 6c4338                                 // 0x006c5108: jal 0x6c4338
    a0 = s2;                                                    // 0x006c510c: move $a0, $s2
    a0 = v0;                                                    // 0x006c5110: move $a0, $v0
    func_006c7260();  // 6c7260                                 // 0x006c5114: jal 0x6c7260
    a1 = 2;                                                     // 0x006c5118: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x6c5134;                           // 0x006c511c: beqz $v0, 0x6c5134
    /* nop */                                                   // 0x006c5120: nop 
    /* call function at address in v0 */                        // 0x006c5124: jalr $v0
    /* nop */                                                   // 0x006c5128: nop 
    goto label_0x6c5140;                                        // 0x006c512c: b 0x6c5140
    v1 = v0;                                                    // 0x006c5130: move $v1, $v0
label_0x6c5134:
    /* call function at address in s1 */                        // 0x006c5134: jalr $s1
    /* nop */                                                   // 0x006c5138: nop 
    v1 = v0;                                                    // 0x006c513c: move $v1, $v0
label_0x6c5140:
    *(uint32_t*)(s0) = v0;                                      // 0x006c5140: sw $v0, 0($s0)
label_0x6c5144:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c5144: lw $v0, 0x18($v1)
label_0x6c5148:
    a0 = s0;                                                    // 0x006c5148: move $a0, $s0
    a1 = s2;                                                    // 0x006c514c: move $a1, $s2
    a2 = s3;                                                    // 0x006c5150: move $a2, $s3
    a3 = s4;                                                    // 0x006c5154: move $a3, $s4
    /* call function at address in v0 */                        // 0x006c5158: jalr $v0
    t0 = s5;                                                    // 0x006c515c: move $t0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c5160: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c5164: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5168: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c516c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5170: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5174: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5178: ld $s0, 0($sp)
    return;                                                     // 0x006c517c: jr $ra
    sp = sp + 0x70;                                             // 0x006c5180: addiu $sp, $sp, 0x70
}