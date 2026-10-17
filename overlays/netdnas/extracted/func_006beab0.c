void func_006beab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006beab0: addiu $sp, $sp, -0x30
    v1 = a0;                                                    // 0x006beab4: move $v1, $a0
    v0 = 0xd;                                                   // 0x006beab8: addiu $v0, $zero, 0xd
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006beabc: sd $ra, 0x20($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006beac0: sw $a3, 0($sp)
    a0 = sp;                                                    // 0x006beac4: move $a0, $sp
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006beac8: sw $t0, 4($sp)
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x006beacc: sw $a1, 0x10($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006bead0: sw $v1, 8($sp)
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x006bead4: sw $a2, 0xc($sp)
    func_006d80f0();  // 6d80f0                                 // 0x006bead8: jal 0x6d80f0
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006beadc: sw $v0, 0x14($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006beae0: ld $ra, 0x20($sp)
    return;                                                     // 0x006beae4: jr $ra
    sp = sp + 0x30;                                             // 0x006beae8: addiu $sp, $sp, 0x30
}