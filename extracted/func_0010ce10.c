void func_0010ce10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0010ce10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0010ce14: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0010ce18: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0010ce1c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0010ce20: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0010ce24: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0010ce28: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0010ce2c: sd $ra, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x0010ce30: lw $a0, 0x54($s0)
    if (a0 != 0) goto label_0x10ce48;                           // 0x0010ce34: bnez $a0, 0x10ce48
    v0 = 0x1f << 16;                                            // 0x0010ce38: lui $v0, 0x1f
    v0 = *(int32_t*)((v0) + -0x210);                            // 0x0010ce3c: lw $v0, -0x210($v0)
    *(uint32_t*)((s0) + 0x54) = v0;                             // 0x0010ce40: sw $v0, 0x54($s0)
    a0 = v0;                                                    // 0x0010ce44: move $a0, $v0
label_0x10ce48:
    v0 = *(int32_t*)((a0) + 0x38);                              // 0x0010ce48: lw $v0, 0x38($a0)
    if (v0 != 0) goto label_0x10ce64;                           // 0x0010ce4c: bnez $v0, 0x10ce64
    a1 = s0;                                                    // 0x0010ce50: move $a1, $s0
    func_00105518();  // 105518                                 // 0x0010ce54: jal 0x105518
    /* nop */                                                   // 0x0010ce58: nop 
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x0010ce5c: lw $a0, 0x54($s0)
    a1 = s0;                                                    // 0x0010ce60: move $a1, $s0
label_0x10ce64:
    s0 = *(int64_t*)(sp);                                       // 0x0010ce64: ld $s0, 0($sp)
    a2 = s1;                                                    // 0x0010ce68: move $a2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0010ce6c: ld $s1, 8($sp)
    a3 = s2;                                                    // 0x0010ce70: move $a3, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0010ce74: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0010ce78: ld $ra, 0x18($sp)
    return func_0010ce88();  // Tail call                       // 0x0010ce7c: j 0x10ce88
    sp = sp + 0x20;                                             // 0x0010ce80: addiu $sp, $sp, 0x20
}