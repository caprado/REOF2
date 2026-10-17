void func_006c3188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3188: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c318c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c3190: move $s0, $a0
    if (s0 != 0) goto label_0x6c31a4;                           // 0x006c3194: bnez $s0, 0x6c31a4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c3198: sd $ra, 0x10($sp)
    goto label_0x6c31f8;                                        // 0x006c319c: b 0x6c31f8
    v0 = a1;                                                    // 0x006c31a0: move $v0, $a1
label_0x6c31a4:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006c31a4: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6c31d4;                           // 0x006c31a8: beqz $v0, 0x6c31d4
    a0 = s0;                                                    // 0x006c31ac: move $a0, $s0
    v1 = v0;                                                    // 0x006c31b0: move $v1, $v0
    /* nop */                                                   // 0x006c31b4: nop 
label_0x6c31b8:
    a0 = v1;                                                    // 0x006c31b8: move $a0, $v1
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006c31bc: lw $v0, 0x24($a0)
    v1 = v0;                                                    // 0x006c31c0: move $v1, $v0
    /* nop */                                                   // 0x006c31c4: nop 
    /* nop */                                                   // 0x006c31c8: nop 
    if (v0 != 0) goto label_0x6c31b8;                           // 0x006c31cc: bnez $v0, 0x6c31b8
    /* nop */                                                   // 0x006c31d0: nop 
label_0x6c31d4:
    if (a1 == 0) goto label_0x6c31e0;                           // 0x006c31d4: beqz $a1, 0x6c31e0
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x006c31d8: sw $a1, 0x24($a0)
    *(uint32_t*)((a1) + 0x28) = a0;                             // 0x006c31dc: sw $a0, 0x28($a1)
label_0x6c31e0:
    a0 = s0;                                                    // 0x006c31e0: move $a0, $s0
    a1 = 6;                                                     // 0x006c31e4: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x006c31e8: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006c31ec: jal 0x6c3090
    a3 = 0;                                                     // 0x006c31f0: move $a3, $zero
    v0 = s0;                                                    // 0x006c31f4: move $v0, $s0
label_0x6c31f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c31f8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c31fc: ld $s0, 0($sp)
    return;                                                     // 0x006c3200: jr $ra
    sp = sp + 0x20;                                             // 0x006c3204: addiu $sp, $sp, 0x20
}