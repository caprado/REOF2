void func_006cda08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cda08: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cda0c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cda10: sd $ra, 0x10($sp)
    func_006cda60();  // 6cda60                                 // 0x006cda14: jal 0x6cda60
    s0 = a0;                                                    // 0x006cda18: move $s0, $a0
    a2 = v0;                                                    // 0x006cda1c: move $a2, $v0
    if (a2 != 0) goto label_0x6cda50;                           // 0x006cda20: bnez $a2, 0x6cda50
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cda24: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cda28: lw $v1, 0x1c($s0)
    a0 = 0x18;                                                  // 0x006cda2c: addiu $a0, $zero, 0x18
    a1 = 8;                                                     // 0x006cda30: addiu $a1, $zero, 8
    v0 = *(int32_t*)(v1);                                       // 0x006cda34: lw $v0, 0($v1)
    *(uint32_t*)((v0) + 8) = a0;                                // 0x006cda38: sw $a0, 8($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cda3c: lw $v1, 0x1c($s0)
    *(uint32_t*)((v1) + 0x80) = a0;                             // 0x006cda40: sw $a0, 0x80($v1)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cda44: lw $v0, 0x1c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006cda48: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = a1;                              // 0x006cda4c: sw $a1, 0xc($v1)
label_0x6cda50:
    v0 = a2;                                                    // 0x006cda50: move $v0, $a2
    s0 = *(int64_t*)(sp);                                       // 0x006cda54: ld $s0, 0($sp)
    return;                                                     // 0x006cda58: jr $ra
    sp = sp + 0x20;                                             // 0x006cda5c: addiu $sp, $sp, 0x20
}