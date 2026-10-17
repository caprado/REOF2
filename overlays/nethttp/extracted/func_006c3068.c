void func_006c3068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3068: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c306c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c3070: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006c3074: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c3078: sd $s0, 0($sp)
    /* nop */                                                   // 0x006c307c: nop 
label_0x6c3080:
    if (s1 == 0) goto label_0x6c30a0;                           // 0x006c3080: beqz $s1, 0x6c30a0
    a0 = s1;                                                    // 0x006c3084: move $a0, $s1
    s0 = *(int32_t*)((s1) + 0x2c);                              // 0x006c3088: lw $s0, 0x2c($s1)
    func_006c29d0();  // 6c29d0                                 // 0x006c308c: jal 0x6c29d0
    s1 = *(int32_t*)((s1) + 0x24);                              // 0x006c3090: lw $s1, 0x24($s1)
    s0 = (s0 < 2) ? 1 : 0;                                      // 0x006c3094: slti $s0, $s0, 2
    if (s0 != 0) goto label_0x6c3080;                           // 0x006c3098: bnez $s0, 0x6c3080
    /* nop */                                                   // 0x006c309c: nop 
label_0x6c30a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c30a0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c30a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c30a8: ld $s0, 0($sp)
    return;                                                     // 0x006c30ac: jr $ra
    sp = sp + 0x30;                                             // 0x006c30b0: addiu $sp, $sp, 0x30
}