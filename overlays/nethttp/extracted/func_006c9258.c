void func_006c9258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c9258: addiu $sp, $sp, -0x20
    v1 = 0;                                                     // 0x006c925c: move $v1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9260: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c9264: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006c9268: lw $v0, 0xc($a0)
    if (v0 == 0) goto label_0x6c9294;                           // 0x006c926c: beqz $v0, 0x6c9294
    s0 = a2;                                                    // 0x006c9270: move $s0, $a2
    if (a1 == 0) goto label_0x6c9294;                           // 0x006c9274: beqz $a1, 0x6c9294
    a2 = 1;                                                     // 0x006c9278: addiu $a2, $zero, 1
    a3 = *(int32_t*)((a0) + 0x20);                              // 0x006c927c: lw $a3, 0x20($a0)
    a0 = a1;                                                    // 0x006c9280: move $a0, $a1
    func_001067d8();  // 1067d8                                 // 0x006c9284: jal 0x1067d8
    a1 = s0;                                                    // 0x006c9288: move $a1, $s0
    v1 = 0;                                                     // 0x006c928c: move $v1, $zero
    if (v0 != 0) v1 = s0;                                       // 0x006c9290: movn $v1, $s0, $v0
label_0x6c9294:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9294: ld $ra, 0x10($sp)
    v0 = v1;                                                    // 0x006c9298: move $v0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x006c929c: ld $s0, 0($sp)
    return;                                                     // 0x006c92a0: jr $ra
    sp = sp + 0x20;                                             // 0x006c92a4: addiu $sp, $sp, 0x20
}