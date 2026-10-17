void func_0070ae40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070ae40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070ae44: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0070ae48: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070ae4c: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x0070ae50: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070ae54: sd $s2, 0x30($sp)
    s2 = t0;                                                    // 0x0070ae58: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0070ae5c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070ae60: sd $ra, 0x40($sp)
    a0 = sp;                                                    // 0x0070ae64: move $a0, $sp
    func_0070a1c8();  // 70a1c8                                 // 0x0070ae68: jal 0x70a1c8
    a1 = a3;                                                    // 0x0070ae6c: move $a1, $a3
    a1 = s0;                                                    // 0x0070ae70: move $a1, $s0
    s3 = v0;                                                    // 0x0070ae74: move $s3, $v0
    a2 = s1;                                                    // 0x0070ae78: move $a2, $s1
    a3 = s2;                                                    // 0x0070ae7c: move $a3, $s2
    if (s3 != 0) goto label_0x70ae9c;                           // 0x0070ae80: bnez $s3, 0x70ae9c
    a0 = sp;                                                    // 0x0070ae84: move $a0, $sp
    func_0070a438();  // 70a438                                 // 0x0070ae88: jal 0x70a438
    /* nop */                                                   // 0x0070ae8c: nop 
    a0 = sp;                                                    // 0x0070ae90: move $a0, $sp
    func_0070a218();  // 70a218                                 // 0x0070ae94: jal 0x70a218
    s3 = v0;                                                    // 0x0070ae98: move $s3, $v0
label_0x70ae9c:
    v0 = s3;                                                    // 0x0070ae9c: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070aea0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070aea4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070aea8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0070aeac: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070aeb0: ld $ra, 0x40($sp)
    return;                                                     // 0x0070aeb4: jr $ra
    sp = sp + 0x50;                                             // 0x0070aeb8: addiu $sp, $sp, 0x50
}