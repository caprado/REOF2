void func_006fb578() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb578: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb57c: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fb580: lw $v0, 8($a0)
    func_006d8248();  // 6d8248                                 // 0x006fb584: jal 0x6d8248
    a0 = *(int32_t*)(v0);                                       // 0x006fb588: lw $a0, 0($v0)
    func_006da590();  // 6da590                                 // 0x006fb58c: jal 0x6da590
    a0 = v0;                                                    // 0x006fb590: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006fb594: ld $ra, 0($sp)
    return;                                                     // 0x006fb598: jr $ra
    sp = sp + 0x10;                                             // 0x006fb59c: addiu $sp, $sp, 0x10
}