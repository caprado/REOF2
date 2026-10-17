void func_001b8200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001b8200: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x001b8204: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001b8208: sd $ra, 0($sp)
    if (a3 != 0) goto label_0x1b8228;                           // 0x001b820c: bnez $a3, 0x1b8228
    t2 = a2;                                                    // 0x001b8210: move $t2, $a2
    a0 = 2;                                                     // 0x001b8214: addiu $a0, $zero, 2
    func_001b8b20();  // 1b8b20                                 // 0x001b8218: jal 0x1b8b20
    a2 = 0;                                                     // 0x001b821c: move $a2, $zero
    goto label_0x1b8240;                                        // 0x001b8220: b 0x1b8240
    ra = *(int64_t*)(sp);                                       // 0x001b8224: ld $ra, 0($sp)
label_0x1b8228:
    a0 = 2;                                                     // 0x001b8228: addiu $a0, $zero, 2
    a2 = 0;                                                     // 0x001b822c: move $a2, $zero
    t0 = 1;                                                     // 0x001b8230: addiu $t0, $zero, 1
    func_001b8b40();  // 1b8b40                                 // 0x001b8234: jal 0x1b8b40
    t1 = 0;                                                     // 0x001b8238: move $t1, $zero
    ra = *(int64_t*)(sp);                                       // 0x001b823c: ld $ra, 0($sp)
label_0x1b8240:
    return;                                                     // 0x001b8240: jr $ra
    sp = sp + 0x10;                                             // 0x001b8244: addiu $sp, $sp, 0x10
}