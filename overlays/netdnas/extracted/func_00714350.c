void func_00714350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00714350: addiu $sp, $sp, -0x20
    v0 = a1;                                                    // 0x00714354: move $v0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00714358: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0071435c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00714360: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x714388;                           // 0x00714364: bnez $s1, 0x714388
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00714368: sd $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0071436c: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x00714370: move $a0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00714374: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00714378: ld $ra, 0x10($sp)
    return func_00714330();  // Tail call                       // 0x0071437c: j 0x714330
    sp = sp + 0x20;                                             // 0x00714380: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00714384: nop 
label_0x714388:
    a1 = 1;                                                     // 0x00714388: addiu $a1, $zero, 1
    func_006b95c0();  // 6b95c0                                 // 0x0071438c: jal 0x6b95c0
    if (v0 != 0) a1 = v0;                                       // 0x00714390: movn $a1, $v0, $v0
    s0 = v0;                                                    // 0x00714394: move $s0, $v0
    if (s0 != 0) goto label_0x7143a8;                           // 0x00714398: bnez $s0, 0x7143a8
    a0 = s1;                                                    // 0x0071439c: move $a0, $s1
    func_006b9420();  // 6b9420                                 // 0x007143a0: jal 0x6b9420
    /* nop */                                                   // 0x007143a4: nop 
label_0x7143a8:
    v0 = s0;                                                    // 0x007143a8: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007143ac: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007143b0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007143b4: ld $ra, 0x10($sp)
    return;                                                     // 0x007143b8: jr $ra
    sp = sp + 0x20;                                             // 0x007143bc: addiu $sp, $sp, 0x20
}