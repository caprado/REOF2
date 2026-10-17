void func_006bddd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bddd8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bdddc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006bdde0: move $s0, $a1
    v0 = *(int32_t*)(s0);                                       // 0x006bdde4: lw $v0, 0($s0)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bdde8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006bddec: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bddf0: sd $ra, 0x10($sp)
    if (v0 > 0) goto label_0x6bde0c;                            // 0x006bddf4: bgtz $v0, 0x6bde0c
    a0 = 2;                                                     // 0x006bddf8: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006bddfc: jal 0x6beec8
    /* nop */                                                   // 0x006bde00: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bde24; } // 0x006bde04: bnezl $v0, 0x6bde24
    /* (delay slot executed only when the branch above is taken) */  // 0x006bde08: ld $s0, 0($sp)
label_0x6bde0c:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006bde0c: lw $v1, 8($s0)
    a0 = 1;                                                     // 0x006bde10: addiu $a0, $zero, 1
    v0 = 0;                                                     // 0x006bde14: move $v0, $zero
    *(uint64_t*)(v1) = s1;                                      // 0x006bde18: sd $s1, 0($v1)
    *(uint32_t*)((s0) + 4) = a0;                                // 0x006bde1c: sw $a0, 4($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006bde20: ld $s0, 0($sp)
label_0x6bde24:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bde24: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bde28: ld $ra, 0x10($sp)
    return;                                                     // 0x006bde2c: jr $ra
    sp = sp + 0x20;                                             // 0x006bde30: addiu $sp, $sp, 0x20
}