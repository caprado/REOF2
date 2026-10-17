void func_00702938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702938: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0070293c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702940: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702944: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702948: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070294c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00702950: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702954: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00702958: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070295c: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x70297c;                           // 0x00702960: bnez $s0, 0x70297c
    a0 = 0x2c;                                                  // 0x00702964: addiu $a0, $zero, 0x2c
    func_00714330();  // 714330                                 // 0x00702968: jal 0x714330
    /* nop */                                                   // 0x0070296c: nop 
    s0 = v0;                                                    // 0x00702970: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x7029ac; } // 0x00702974: beqzl $s0, 0x7029ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00702978: ld $s0, 0($sp)
label_0x70297c:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x0070297c: sw $s1, 4($s0)
    a0 = s0 + 0x1c;                                             // 0x00702980: addiu $a0, $s0, 0x1c
    func_00713cf0();  // 713cf0                                 // 0x00702984: jal 0x713cf0
    *(uint32_t*)(s0) = 0;                                       // 0x00702988: sw $zero, 0($s0)
    v0 = 0x70 << 16;                                            // 0x0070298c: lui $v0, 0x70
    v0 = 0x00702b90;  // v0 + 0x2b90                            // 0x00702990: addiu $v0, $v0, 0x2b90
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x00702994: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = s3;                             // 0x00702998: sw $s3, 0x14($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x0070299c: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x007029a0: sw $v0, 0x18($s0)
    v0 = s0;                                                    // 0x007029a4: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007029a8: ld $s0, 0($sp)
label_0x7029ac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007029ac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007029b0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007029b4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007029b8: ld $ra, 0x20($sp)
    return;                                                     // 0x007029bc: jr $ra
    sp = sp + 0x30;                                             // 0x007029c0: addiu $sp, $sp, 0x30
}