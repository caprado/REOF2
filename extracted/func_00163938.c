void func_00163938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163938: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016393c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00163940: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00163944: sd $ra, 8($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00163948: lw $v1, 8($s0)
    v0 = ((unsigned)v1 < (unsigned)5) ? 1 : 0;                  // 0x0016394c: sltiu $v0, $v1, 5
    if (v0 == 0) goto label_0x163988;                           // 0x00163950: beqz $v0, 0x163988
    v0 = v1 << 2;                                               // 0x00163954: sll $v0, $v1, 2
    v1 = 0x23 << 16;                                            // 0x00163958: lui $v1, 0x23
    v1 = v1 + v0;                                               // 0x0016395c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x7250);                           // 0x00163960: lw $v1, -0x7250($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00163964: jr $v1
    /* nop */                                                   // 0x00163968: nop 
    /* nop */                                                   // 0x0016396c: nop 
    func_001635a8();  // 1635a8                                 // 0x00163970: jal 0x1635a8
    a0 = s0;                                                    // 0x00163974: move $a0, $s0
    goto label_0x163988;                                        // 0x00163978: b 0x163988
    /* nop */                                                   // 0x0016397c: nop 
    func_001638b0();  // 1638b0                                 // 0x00163980: jal 0x1638b0
    a0 = s0;                                                    // 0x00163984: move $a0, $s0
label_0x163988:
    func_001639b0();  // 1639b0                                 // 0x00163988: jal 0x1639b0
    a0 = s0;                                                    // 0x0016398c: move $a0, $s0
    func_0015f778();  // 15f778                                 // 0x00163990: jal 0x15f778
    a0 = s0;                                                    // 0x00163994: move $a0, $s0
    v0 = 0;                                                     // 0x00163998: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016399c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001639a0: ld $ra, 8($sp)
    return;                                                     // 0x001639a4: jr $ra
    sp = sp + 0x10;                                             // 0x001639a8: addiu $sp, $sp, 0x10
}