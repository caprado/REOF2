void func_006e85f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e85f8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e85fc: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e8600: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e8604: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e8608: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006e860c: jal 0x6def58
    a0 = 0x130;                                                 // 0x006e8610: addiu $a0, $zero, 0x130
    s0 = v0;                                                    // 0x006e8614: move $s0, $v0
    if (s0 == 0) goto label_0x6e8648;                           // 0x006e8618: beqz $s0, 0x6e8648
    a0 = s0;                                                    // 0x006e861c: move $a0, $s0
    a1 = 0;                                                     // 0x006e8620: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e8624: jal 0x107c70
    a2 = 0x130;                                                 // 0x006e8628: addiu $a2, $zero, 0x130
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x006e862c: sw $zero, 0x30($s0)
    a0 = s1;                                                    // 0x006e8630: move $a0, $s1
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x006e8634: sw $zero, 0x34($s0)
    func_006e86d0();  // 6e86d0                                 // 0x006e8638: jal 0x6e86d0
    *(uint32_t*)((s1) + 0x50) = s0;                             // 0x006e863c: sw $s0, 0x50($s1)
    goto label_0x6e864c;                                        // 0x006e8640: b 0x6e864c
    v0 = 1;                                                     // 0x006e8644: addiu $v0, $zero, 1
label_0x6e8648:
    v0 = 0;                                                     // 0x006e8648: move $v0, $zero
label_0x6e864c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e864c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8650: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8654: ld $s0, 0($sp)
    return;                                                     // 0x006e8658: jr $ra
    sp = sp + 0x30;                                             // 0x006e865c: addiu $sp, $sp, 0x30
}