void func_006c3288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3288: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c328c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c3290: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006c3294: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c3298: sd $s0, 0($sp)
    /* nop */                                                   // 0x006c329c: nop 
label_0x6c32a0:
    if (s1 == 0) goto label_0x6c32c0;                           // 0x006c32a0: beqz $s1, 0x6c32c0
    a0 = s1;                                                    // 0x006c32a4: move $a0, $s1
    s0 = *(int32_t*)((s1) + 0x2c);                              // 0x006c32a8: lw $s0, 0x2c($s1)
    func_006c2bf0();  // 6c2bf0                                 // 0x006c32ac: jal 0x6c2bf0
    s1 = *(int32_t*)((s1) + 0x24);                              // 0x006c32b0: lw $s1, 0x24($s1)
    s0 = (s0 < 2) ? 1 : 0;                                      // 0x006c32b4: slti $s0, $s0, 2
    if (s0 != 0) goto label_0x6c32a0;                           // 0x006c32b8: bnez $s0, 0x6c32a0
    /* nop */                                                   // 0x006c32bc: nop 
label_0x6c32c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c32c0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c32c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c32c8: ld $s0, 0($sp)
    return;                                                     // 0x006c32cc: jr $ra
    sp = sp + 0x30;                                             // 0x006c32d0: addiu $sp, $sp, 0x30
}