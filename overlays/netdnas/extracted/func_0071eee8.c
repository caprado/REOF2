void func_0071eee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071eee8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071eeec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0071eef0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071eef4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0071eef8: sd $ra, 0x10($sp)
    func_006b8d60();  // 6b8d60                                 // 0x0071eefc: jal 0x6b8d60
    s1 = 0;                                                     // 0x0071ef00: move $s1, $zero
    if (v0 < 0) goto label_0x71ef34;                            // 0x0071ef04: bltz $v0, 0x71ef34
    a0 = s0;                                                    // 0x0071ef08: move $a0, $s0
    func_0071f7f0();  // 71f7f0                                 // 0x0071ef0c: jal 0x71f7f0
    /* nop */                                                   // 0x0071ef10: nop 
    v1 = 1;                                                     // 0x0071ef14: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x71ef2c;                          // 0x0071ef18: bne $v0, $v1, 0x71ef2c
    a0 = s0;                                                    // 0x0071ef1c: move $a0, $s0
    func_0011c968();  // 11c968                                 // 0x0071ef20: jal 0x11c968
    /* nop */                                                   // 0x0071ef24: nop 
    s1 = v0;                                                    // 0x0071ef28: move $s1, $v0
label_0x71ef2c:
    func_006b9038();  // 6b9038                                 // 0x0071ef2c: jal 0x6b9038
    /* nop */                                                   // 0x0071ef30: nop 
label_0x71ef34:
    v0 = s1;                                                    // 0x0071ef34: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0071ef38: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071ef3c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0071ef40: ld $ra, 0x10($sp)
    return;                                                     // 0x0071ef44: jr $ra
    sp = sp + 0x20;                                             // 0x0071ef48: addiu $sp, $sp, 0x20
}