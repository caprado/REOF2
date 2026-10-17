void func_005b3120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b3120: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b3124: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3128: sq $s0, 0($sp)
    func_00549280();  // 549280                                 // 0x005b312c: jal 0x549280
    s0 = a0;                                                    // 0x005b3130: move $s0, $a0
    if (v0 != 0) goto label_0x5b3144;                           // 0x005b3134: bnez $v0, 0x5b3144
    v1 = 1;                                                     // 0x005b3138: addiu $v1, $zero, 1
    goto label_0x5b3158;                                        // 0x005b313c: b 0x5b3158
    v0 = 0;                                                     // 0x005b3140: move $v0, $zero
label_0x5b3144:
    *(uint8_t*)(v0) = v1;                                       // 0x005b3144: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005b3148: sb $v1, 1($v0)
    *(uint16_t*)((v0) + 0x22) = s0;                             // 0x005b314c: sh $s0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005b3150: sw $v1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005b3154: sb $zero, 2($v0)
label_0x5b3158:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b3158: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b315c: lq $s0, 0($sp)
    return;                                                     // 0x005b3160: jr $ra
    sp = sp + 0x20;                                             // 0x005b3164: addiu $sp, $sp, 0x20
}