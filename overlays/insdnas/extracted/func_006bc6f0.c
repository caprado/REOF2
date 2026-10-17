void func_006bc6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc6f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bc6f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bc6f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bc6fc: sd $ra, 8($sp)
    func_006b5d18();  // 6b5d18                                 // 0x006bc700: jal 0x6b5d18
    a0 = s0 + 0x14;                                             // 0x006bc704: addiu $a0, $s0, 0x14
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006bc708: lw $v0, 0x28($s0)
    if (v0 == 0) goto label_0x6bc728;                           // 0x006bc70c: beqz $v0, 0x6bc728
    a0 = v0;                                                    // 0x006bc710: move $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006bc714: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006bc718: jalr $v0
    /* nop */                                                   // 0x006bc71c: nop 
    func_006c8e58();  // 6c8e58                                 // 0x006bc720: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x006bc724: lw $a0, 0x28($s0)
label_0x6bc728:
    a0 = s0;                                                    // 0x006bc728: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006bc72c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc730: ld $ra, 8($sp)
    return func_006bcc48();  // Tail call                       // 0x006bc734: j 0x6bcc48
    sp = sp + 0x10;                                             // 0x006bc738: addiu $sp, $sp, 0x10
}