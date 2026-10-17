void func_006b50e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b50e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b50ec: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b50f0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b50f4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b50f8: move $s1, $a0
    a2 = s1;                                                    // 0x006b50fc: move $a2, $s1
    a1 = sp;                                                    // 0x006b5100: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b5104: sd $ra, 0x20($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b5108: jal 0x6bc9d8
    a0 = s0;                                                    // 0x006b510c: move $a0, $s0
    a0 = 0;                                                     // 0x006b5110: move $a0, $zero
    a1 = s0 + 0x14;                                             // 0x006b5114: addiu $a1, $s0, 0x14
    if (v0 == 0) goto label_0x6b5128;                           // 0x006b5118: beqz $v0, 0x6b5128
    a2 = s1;                                                    // 0x006b511c: move $a2, $s1
    goto label_0x6b5130;                                        // 0x006b5120: b 0x6b5130
    v0 = 0;                                                     // 0x006b5124: move $v0, $zero
label_0x6b5128:
    func_006b3810();  // 6b3810                                 // 0x006b5128: jal 0x6b3810
    a3 = *(int32_t*)(sp);                                       // 0x006b512c: lw $a3, 0($sp)
label_0x6b5130:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5130: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5134: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b5138: ld $ra, 0x20($sp)
    return;                                                     // 0x006b513c: jr $ra
    sp = sp + 0x30;                                             // 0x006b5140: addiu $sp, $sp, 0x30
}