void func_006cdc78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdc78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdc7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdc80: sd $ra, 0x10($sp)
    func_006cda60();  // 6cda60                                 // 0x006cdc84: jal 0x6cda60
    s0 = a0;                                                    // 0x006cdc88: move $s0, $a0
    a1 = v0;                                                    // 0x006cdc8c: move $a1, $v0
    if (a1 != 0) goto label_0x6cdcbc;                           // 0x006cdc90: bnez $a1, 0x6cdcbc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdc94: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdc98: lw $v1, 0x1c($s0)
    a0 = 8;                                                     // 0x006cdc9c: addiu $a0, $zero, 8
    v0 = *(int32_t*)(v1);                                       // 0x006cdca0: lw $v0, 0($v1)
    *(uint32_t*)((v0) + 8) = a0;                                // 0x006cdca4: sw $a0, 8($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdca8: lw $v1, 0x1c($s0)
    *(uint32_t*)((v1) + 0x80) = a0;                             // 0x006cdcac: sw $a0, 0x80($v1)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdcb0: lw $v0, 0x1c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdcb4: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x006cdcb8: sw $a0, 0xc($v1)
label_0x6cdcbc:
    v0 = a1;                                                    // 0x006cdcbc: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006cdcc0: ld $s0, 0($sp)
    return;                                                     // 0x006cdcc4: jr $ra
    sp = sp + 0x20;                                             // 0x006cdcc8: addiu $sp, $sp, 0x20
}