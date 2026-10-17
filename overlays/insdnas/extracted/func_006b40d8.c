void func_006b40d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b40d8: addiu $sp, $sp, -0x50
    v0 = 0x6b << 16;                                            // 0x006b40dc: lui $v0, 0x6b
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b40e0: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x006b40e4: move $s6, $a1
    a1 = 0x006b4378;  // v0 + 0x4378                            // 0x006b40e8: addiu $a1, $v0, 0x4378
    *(uint64_t*)(sp) = s0;                                      // 0x006b40ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b40f0: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006b40f4: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b40f8: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x006b40fc: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b4100: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b4104: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b4108: sd $s4, 0x20($sp)
    s4 = t2;                                                    // 0x006b410c: move $s4, $t2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b4110: sd $s5, 0x28($sp)
    s5 = t3;                                                    // 0x006b4114: move $s5, $t3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b4118: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006b411c: move $s7, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b4120: sd $ra, 0x40($sp)
    func_006bc768();  // 6bc768                                 // 0x006b4124: jal 0x6bc768
    s0 = a2;                                                    // 0x006b4128: move $s0, $a2
    a1 = s6;                                                    // 0x006b412c: move $a1, $s6
    a2 = s0;                                                    // 0x006b4130: move $a2, $s0
    a3 = s1;                                                    // 0x006b4134: move $a3, $s1
    t0 = s2;                                                    // 0x006b4138: move $t0, $s2
    t1 = s3;                                                    // 0x006b413c: move $t1, $s3
    t2 = s4;                                                    // 0x006b4140: move $t2, $s4
    if (v0 != 0) goto label_0x6b4164;                           // 0x006b4144: bnez $v0, 0x6b4164
    t3 = s5;                                                    // 0x006b4148: move $t3, $s5
    v0 = *(int32_t*)((s7) + 0x28);                              // 0x006b414c: lw $v0, 0x28($s7)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b4150: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b4154: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006b4158: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006b415c: jalr $v0
    /* nop */                                                   // 0x006b4160: nop 
label_0x6b4164:
    s0 = *(int64_t*)(sp);                                       // 0x006b4164: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4168: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b416c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b4170: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b4174: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b4178: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b417c: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b4180: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4184: ld $ra, 0x40($sp)
    return;                                                     // 0x006b4188: jr $ra
    sp = sp + 0x50;                                             // 0x006b418c: addiu $sp, $sp, 0x50
}