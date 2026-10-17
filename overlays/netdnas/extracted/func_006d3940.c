void func_006d3940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3940: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d3944: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3948: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006d394c: jal 0x6e0128
    a0 = 0x90;                                                  // 0x006d3950: addiu $a0, $zero, 0x90
    s0 = v0;                                                    // 0x006d3954: move $s0, $v0
    if (s0 == 0) goto label_0x6d3994;                           // 0x006d3958: beqz $s0, 0x6d3994
    a0 = s0;                                                    // 0x006d395c: move $a0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006d3960: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d3964: sw $zero, 0x78($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006d3968: sw $zero, 0x74($s0)
    *(uint32_t*)((s0) + 0x7c) = 0;                              // 0x006d396c: sw $zero, 0x7c($s0)
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3970: sw $zero, 0x80($s0)
    func_006d3848();  // 6d3848                                 // 0x006d3974: jal 0x6d3848
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3978: sd $zero, 0x88($s0)
    if (v0 != 0) goto label_0x6d39b0;                           // 0x006d397c: bnez $v0, 0x6d39b0
    v0 = s0;                                                    // 0x006d3980: move $v0, $s0
    if (s0 == 0) goto label_0x6d3998;                           // 0x006d3984: beqz $s0, 0x6d3998
    a0 = 6;                                                     // 0x006d3988: addiu $a0, $zero, 6
    func_006e0178();  // 6e0178                                 // 0x006d398c: jal 0x6e0178
    a0 = s0;                                                    // 0x006d3990: move $a0, $s0
label_0x6d3994:
    a0 = 6;                                                     // 0x006d3994: addiu $a0, $zero, 6
label_0x6d3998:
    a1 = 0x6d;                                                  // 0x006d3998: addiu $a1, $zero, 0x6d
    a2 = 0x21;                                                  // 0x006d399c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d39a0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d39a4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d39a8: move $t0, $zero
    v0 = 0;                                                     // 0x006d39ac: move $v0, $zero
label_0x6d39b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d39b0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d39b4: ld $s0, 0($sp)
    return;                                                     // 0x006d39b8: jr $ra
    sp = sp + 0x20;                                             // 0x006d39bc: addiu $sp, $sp, 0x20
}