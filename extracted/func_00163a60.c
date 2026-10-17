void func_00163a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163a60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00163a64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00163a68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163a6c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00163a70: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00163a74: sd $ra, 0x18($sp)
    func_0012b2d0();  // 12b2d0                                 // 0x00163a78: jal 0x12b2d0
    s1 = 0;                                                     // 0x00163a7c: move $s1, $zero
    s2 = v0;                                                    // 0x00163a80: move $s2, $v0
    v0 = 1;                                                     // 0x00163a84: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x163ab0;                          // 0x00163a88: bne $s2, $v0, 0x163ab0
    a0 = s0;                                                    // 0x00163a8c: move $a0, $s0
    func_00163b48();  // 163b48                                 // 0x00163a90: jal 0x163b48
    /* nop */                                                   // 0x00163a94: nop 
    if (v0 != s2) goto label_0x163ac4;                          // 0x00163a98: bne $v0, $s2, 0x163ac4
    a0 = s0;                                                    // 0x00163a9c: move $a0, $s0
    func_00163cf8();  // 163cf8                                 // 0x00163aa0: jal 0x163cf8
    /* nop */                                                   // 0x00163aa4: nop 
    goto label_0x163ac4;                                        // 0x00163aa8: b 0x163ac4
    s1 = v0;                                                    // 0x00163aac: move $s1, $v0
label_0x163ab0:
    func_00163b68();  // 163b68                                 // 0x00163ab0: jal 0x163b68
    /* nop */                                                   // 0x00163ab4: nop 
    func_00163cf8();  // 163cf8                                 // 0x00163ab8: jal 0x163cf8
    a0 = s0;                                                    // 0x00163abc: move $a0, $s0
    s1 = v0;                                                    // 0x00163ac0: move $s1, $v0
label_0x163ac4:
    v0 = s1;                                                    // 0x00163ac4: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00163ac8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163acc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163ad0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00163ad4: ld $ra, 0x18($sp)
    return;                                                     // 0x00163ad8: jr $ra
    sp = sp + 0x20;                                             // 0x00163adc: addiu $sp, $sp, 0x20
}