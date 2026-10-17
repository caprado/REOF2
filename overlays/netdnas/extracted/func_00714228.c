void func_00714228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714228: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0071422c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00714230: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00714234: sd $ra, 8($sp)
    func_0070d8b0();  // 70d8b0                                 // 0x00714238: jal 0x70d8b0
    a0 = s0 + 0xc;                                              // 0x0071423c: addiu $a0, $s0, 0xc
    func_0070d8b0();  // 70d8b0                                 // 0x00714240: jal 0x70d8b0
    a0 = s0 + 0x18;                                             // 0x00714244: addiu $a0, $s0, 0x18
    a1 = 0;                                                     // 0x00714248: move $a1, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0071424c: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x714278;                           // 0x00714250: beqz $v0, 0x714278
    a0 = v0;                                                    // 0x00714254: move $a0, $v0
    func_00714288();  // 714288                                 // 0x00714258: jal 0x714288
    a2 = *(int32_t*)(s0);                                       // 0x0071425c: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00714260: lw $a0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00714264: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00714268: ld $s0, 0($sp)
    return func_007143c0();  // Tail call                       // 0x0071426c: j 0x7143c0
    sp = sp + 0x10;                                             // 0x00714270: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00714274: nop 
label_0x714278:
    s0 = *(int64_t*)(sp);                                       // 0x00714278: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0071427c: ld $ra, 8($sp)
    return;                                                     // 0x00714280: jr $ra
    sp = sp + 0x10;                                             // 0x00714284: addiu $sp, $sp, 0x10
}