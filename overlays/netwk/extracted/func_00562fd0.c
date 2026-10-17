void func_00562fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562fd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562fd4: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562fd8: jal 0x563140
    /* nop */                                                   // 0x00562fdc: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562fe0: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562fe4: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00562fe8: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x563014;                          // 0x00562fec: beq $a0, $v1, 0x563014
    v1 = 8;                                                     // 0x00562ff0: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x563004;                          // 0x00562ff4: beq $a0, $v1, 0x563004
    /* nop */                                                   // 0x00562ff8: nop 
    goto label_0x563028;                                        // 0x00562ffc: b 0x563028
    ra = *(int64_t*)(sp);                                       // 0x00563000: ld $ra, 0($sp)
label_0x563004:
    func_00565640();  // 565640                                 // 0x00563004: jal 0x565640
    /* nop */                                                   // 0x00563008: nop 
    goto label_0x563024;                                        // 0x0056300c: b 0x563024
    /* nop */                                                   // 0x00563010: nop 
label_0x563014:
    v0 = 2;                                                     // 0x00563014: addiu $v0, $zero, 2
    a0 = 0;                                                     // 0x00563018: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x0056301c: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x00563020: sb $v0, -0x5d60($gp)
label_0x563024:
    ra = *(int64_t*)(sp);                                       // 0x00563024: ld $ra, 0($sp)
label_0x563028:
    return;                                                     // 0x00563028: jr $ra
    sp = sp + 0x10;                                             // 0x0056302c: addiu $sp, $sp, 0x10
}