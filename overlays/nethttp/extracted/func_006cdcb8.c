void func_006cdcb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdcb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdcbc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdcc0: sd $ra, 0x10($sp)
    func_006cdd10();  // 6cdd10                                 // 0x006cdcc4: jal 0x6cdd10
    s0 = a0;                                                    // 0x006cdcc8: move $s0, $a0
    a2 = v0;                                                    // 0x006cdccc: move $a2, $v0
    if (a2 != 0) goto label_0x6cdd00;                           // 0x006cdcd0: bnez $a2, 0x6cdd00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdcd4: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdcd8: lw $v1, 0x1c($s0)
    a0 = 0x18;                                                  // 0x006cdcdc: addiu $a0, $zero, 0x18
    a1 = 8;                                                     // 0x006cdce0: addiu $a1, $zero, 8
    v0 = *(int32_t*)(v1);                                       // 0x006cdce4: lw $v0, 0($v1)
    *(uint32_t*)((v0) + 8) = a0;                                // 0x006cdce8: sw $a0, 8($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdcec: lw $v1, 0x1c($s0)
    *(uint32_t*)((v1) + 0x80) = a0;                             // 0x006cdcf0: sw $a0, 0x80($v1)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdcf4: lw $v0, 0x1c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdcf8: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = a1;                              // 0x006cdcfc: sw $a1, 0xc($v1)
label_0x6cdd00:
    v0 = a2;                                                    // 0x006cdd00: move $v0, $a2
    s0 = *(int64_t*)(sp);                                       // 0x006cdd04: ld $s0, 0($sp)
    return;                                                     // 0x006cdd08: jr $ra
    sp = sp + 0x20;                                             // 0x006cdd0c: addiu $sp, $sp, 0x20
}