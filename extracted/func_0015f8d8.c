void func_0015f8d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0015f8d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0015f8dc: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0015f8e0: sd $ra, 0x48($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f8e4: jal 0x15fc80
    s0 = a0;                                                    // 0x0015f8e8: move $s0, $a0
    if (v0 != 0) goto label_0x15f908;                           // 0x0015f8ec: bnez $v0, 0x15f908
    a0 = s0;                                                    // 0x0015f8f0: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015f8f4: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015f8f8: jal 0x163410
    a0 = 0x00227be8;  // a0 + 0x7be8                            // 0x0015f8fc: addiu $a0, $a0, 0x7be8
    goto label_0x15f928;                                        // 0x0015f900: b 0x15f928
    v0 = 0;                                                     // 0x0015f904: move $v0, $zero
label_0x15f908:
    func_0015f7e0();  // 15f7e0                                 // 0x0015f908: jal 0x15f7e0
    /* nop */                                                   // 0x0015f90c: nop 
    a0 = v0;                                                    // 0x0015f910: move $a0, $v0
    func_001753d0();  // 1753d0                                 // 0x0015f914: jal 0x1753d0
    a1 = sp;                                                    // 0x0015f918: move $a1, $sp
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0015f91c: lw $v1, 4($sp)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x0015f920: lw $v0, 0x10($sp)
    v0 = v1 - v0;                                               // 0x0015f924: subu $v0, $v1, $v0
label_0x15f928:
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0015f928: ld $s0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0015f92c: ld $ra, 0x48($sp)
    return;                                                     // 0x0015f930: jr $ra
    sp = sp + 0x50;                                             // 0x0015f934: addiu $sp, $sp, 0x50
}