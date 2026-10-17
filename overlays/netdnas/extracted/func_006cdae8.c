void func_006cdae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdae8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdaec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdaf0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdaf4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdaf8: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cdb14;                           // 0x006cdafc: beqz $a0, 0x6cdb14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdb00: ld $ra, 0x10($sp)
    func_006d3ec0();  // 6d3ec0                                 // 0x006cdb04: jal 0x6d3ec0
    /* nop */                                                   // 0x006cdb08: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cdb0c: sw $zero, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdb10: ld $ra, 0x10($sp)
label_0x6cdb14:
    v0 = 0;                                                     // 0x006cdb14: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006cdb18: ld $s0, 0($sp)
    return;                                                     // 0x006cdb1c: jr $ra
    sp = sp + 0x20;                                             // 0x006cdb20: addiu $sp, $sp, 0x20
}